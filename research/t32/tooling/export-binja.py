"""Run with runpy in the Binary Ninja GUI console, passing the open bv."""
import hashlib
import importlib.util
import json
from pathlib import Path

import binaryninja as bn

REPO = Path(__file__).resolve().parents[2]
EXPECTED = '01b160007ce07eb2b0afed79041761125796f6cda4609fe1c00d5684d4ec7188'


def start(view):
    if not bn.core_ui_enabled():
        raise RuntimeError('Run this helper inside the licensed Binary Ninja GUI.')
    source = Path(view.file.original_filename)
    if hashlib.sha256(source.read_bytes()).hexdigest() != EXPECTED:
        raise RuntimeError('Open libimp-t32.so first; the current view is a different binary.')

    class ExportTask(bn.BackgroundTaskThread):
        def __init__(self):
            super().__init__('Exporting T32 libimp', False)

        def run(self):
            temporary = REPO / 'libimp-t32-whole-binary.json.tmp'
            try:
                view.update_analysis_and_wait()
                spec = importlib.util.spec_from_file_location(
                    't32_libimp_export', REPO / 'prove/src/binja_plugin/export_prove.py')
                exporter = importlib.util.module_from_spec(spec)
                spec.loader.exec_module(exporter)
                data = exporter.build_whole_binary_export(view)
                if data['binary']['sha256'] != EXPECTED or not data['functions']:
                    raise RuntimeError('Export identity or function validation failed.')
                with temporary.open('w') as stream:
                    json.dump(data, stream)
                    stream.write('\n')
                destination = REPO / 'libimp-t32-whole-binary.json'
                temporary.replace(destination)
                bn.log_info(f'T32 libimp: exported {len(data["functions"])} functions to {destination}')
            except Exception:
                import traceback
                bn.log_error(traceback.format_exc())
            finally:
                temporary.unlink(missing_ok=True)
                self.finish()

    task = ExportTask()
    task.start()
    return task


if 'bv' in globals():
    export_task = start(bv)

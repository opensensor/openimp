# Whole-module compile repair checkpoint

`libimp_t32.repaired.c` is a separate copy of the generated whole-program seed.
The original source under `../../src/` and its audit hash remain unchanged.
This checkpoint reduced GCC 16 structural errors from **342 to 56** using the
T32 toolchain with `-fpermissive`. It does **not** compile yet.

The first pass fixed duplicate type declarations, an undefined packed load
type, misspelled callback typedefs, a GP slot lookup, two malformed function
signatures, a stray top-level statement, and incorrect `stderr` use. It added
declarations for library and omitted target functions and linked chroma-filter
aliases to the seed's existing `g_chromaFilter` data. These aliases are
provisional and need assembly review before runtime use. A later pass added
libgcc double-word representation, luma table aliases, destructor state, and
an explicit 32-bit decrement for the generated print counter.

`-fpermissive` is required here because the installed GCC 16 rejects many
pointer conversions in this generated C that GCC 5 accepted. It does not make
the source type-safe. `compile-error.txt` is the current diagnostic snapshot.
Run `T32_CC=/path/to/mipsel-linux-gcc sh research/t32/repairs/whole_module/check.sh`
to reproduce the current failure. No object or library from this source should
be deployed.

The latest pass corrected conflicting prototypes, used the generated AO attribute
structure explicitly, consolidated filter table references, and added BSS/GOT
symbol declarations backed by names and addresses in the Binary Ninja export.
Their C types and sizes remain provisional.

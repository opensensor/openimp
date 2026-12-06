
int32_t free_audioProcess_library(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x986c8;

    /* fragment 1: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29984);
    if (a0 == 0) { goto free_audioProcess_library0x3c; }

    /* fragment 2: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)dlclose)(a0); /* jalr target resolved by relocation */

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 5: Arithmetic */
    v0 = 0 < v0;

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 171408:	00021023 	negu	v0,v0 */

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

free_audioProcess_library0x3c:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Arithmetic */
    v0 = 0;

    return (int32_t)v0;
}

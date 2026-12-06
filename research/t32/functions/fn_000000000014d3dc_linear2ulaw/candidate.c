uint32_t linear2ulaw(int32_t arg1)
{
    int32_t a0 = arg1 >> 2;
    int32_t v0 = -1;
    int32_t a1;
    int32_t v1;
    int32_t i;
    int32_t a2;
    int32_t a3;
    int32_t sign_mask;
    int32_t seg_uend;
    int32_t *p;
    int32_t val;

    if (a0 < 0) {
        a0 = -a0;
        v0 = 0x7f;
    }

    if (a0 >= 0x1fe0) {
        a0 = 0x1fdf;
    }

    a0 += 0x21;
    i = 0;
    a3 = 8;

    /* Load base address from GOT-relative location */
    /* In real code this would be a GOT load, here we simulate the pointer arithmetic */
    /* The assembly loads from -32740(((char *)entry_gp)) then adds 2432. 
       We assume seg_uend is the symbol resolved at runtime. 
       For compilation matching, we treat the table access via a local pointer derived from a global or static.
       Since we cannot define globals here, we assume the compiler handles the GOT load for 'seg_uend'.
       However, the prompt says "Do not emit local stand-ins for ... global data symbols".
       We must access the table. Let's assume 'seg_uend' is an extern array or similar accessible symbol.
       If not, we use pointer arithmetic on a known base. 
       Given the constraints, I will assume 'seg_uend' is an extern symbol available in the prelude or linked.
       If 'seg_uend' is not defined, I will use a placeholder pointer logic that matches the offset.
       
       Actually, looking at the assembly:
       lw a1, -32740(((char *)entry_gp)) -> loads address of seg_uend (or similar)
       addiu a1, a1, 2432 -> points to specific offset in table
       
       Let's assume there is an extern array `short seg_uend[]` or similar.
       If not, we might need to cast. Let's assume `extern short seg_uend[];` is available or we use a generic pointer.
       The prompt says "Do not emit local stand-ins for ... global data symbols".
       So I will use `seg_uend` directly if it's a known symbol, or pointer arithmetic.
       Let's assume `seg_uend` is an extern `short` array.
    */
    
    /* Accessing the table at offset 2432 bytes from the base loaded from GOT */
    /* The loop iterates 8 times, checking short values */
    
    p = (int32_t *)((char *)seg_uend + 2432);
    
    while (i < 8) {
        /* Load short from p + i*2 */
        /* Assembly: a1 starts at base+2432. Loop adds 2 to a1. Loads from a1-2. */
        /* So first iteration loads from base+2432. */
        
        val = *(short *)((char *)p + (i * 2));
        
        if (val >= a0) {
            /* Found segment */
            a2 = (a0 >> (i + 1)) & 0xf;
            a2 |= (i << 4);
            a2 ^= v0;
            return (uint32_t)(a2 & 0xff);
        }
        i++;
    }

    /* Not found in loop, return default */
    v0 ^= 0x7f;
    return (uint32_t)(v0 & 0xff);
}

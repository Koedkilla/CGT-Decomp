/* identical to func_00197BE0 (matched), with its names changed by decompdecomp */
/* libgcc2 __fixunssfdi of the net GUI module (float -> unsigned long). The module has its own copy of the
 * soft-double routines, so they are called by address. 64-bit integers are `long`. */
f64 func_0028DE50(f32 a);              /* float -> double */
s32 func_0028D8F0(f64 a, f64 b);       /* double compare: < 0, 0, > 0 */
f64 func_0028D3C8(f64 a, f64 b);       /* double mul */
u32 func_0028DA90(f64 a);              /* double -> unsigned int */
f64 func_004DED18(long u);             /* __floatdidf */
f64 func_0028D308(f64 a, f64 b);       /* double add */
f64 func_0028D360(f64 a, f64 b);       /* double sub */

long func_004DEC20(f32 original_a)
{
    f64 a = func_0028DE50(original_a);
    f64 b;
    f64 x;
    unsigned long v;

    if (func_0028D8F0(a, 0.0) < 0)
        return 0;

    /* Compute high word of result, as a flonum. */
    b = func_0028D3C8(a, 1.0 / 4294967296.0);
    /* Convert that to fixed (but not to long!), and shift it into the high word. */
    v = func_0028DA90(b);
    v <<= 32;
    /* Remove high part from the double, leaving the low part as flonum. */
    if ((long)v >= 0) {
        x = func_004DED18(v);
    } else {
        f64 t = func_004DED18((v & 1) | (v >> 1));

        x = func_0028D308(t, t);
    }
    a = func_0028D360(a, x);
    /* Convert that to fixed (but not to long!) and add it in. Sometimes a comes out negative. */
    if (func_0028D8F0(a, 0.0) < 0)
        v -= func_0028DA90(func_0028D360(0.0, a));
    else
        v += func_0028DA90(a);
    return v;
}

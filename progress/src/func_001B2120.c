/* identical to func_00197BE0 (matched), with its names changed by decompdecomp */
/* libgcc2 __fixunssfdi of the net GUI module (float -> unsigned long). The module has its own copy of the
 * soft-double routines, so they are called by address. 64-bit integers are `long`. */
f64 func_001B4E00(f32 a);              /* float -> double */
s32 func_001B3F60(f64 a, f64 b);       /* double compare: < 0, 0, > 0 */
f64 ovl_netgui_a_func_001B3A38(f64 a, f64 b);       /* double mul */
u32 func_001B4100(f64 a);              /* double -> unsigned int */
f64 D_001B2218(long u);             /* __floatdidf */
f64 ovl_netgui_a_func_001B3978(f64 a, f64 b);       /* double add */
f64 func_001B39D0(f64 a, f64 b);       /* double sub */

long func_001B2120(f32 original_a)
{
    f64 a = func_001B4E00(original_a);
    f64 b;
    f64 x;
    unsigned long v;

    if (func_001B3F60(a, 0.0) < 0)
        return 0;

    /* Compute high word of result, as a flonum. */
    b = ovl_netgui_a_func_001B3A38(a, 1.0 / 4294967296.0);
    /* Convert that to fixed (but not to long!), and shift it into the high word. */
    v = func_001B4100(b);
    v <<= 32;
    /* Remove high part from the double, leaving the low part as flonum. */
    if ((long)v >= 0) {
        x = D_001B2218(v);
    } else {
        f64 t = D_001B2218((v & 1) | (v >> 1));

        x = ovl_netgui_a_func_001B3978(t, t);
    }
    a = func_001B39D0(a, x);
    /* Convert that to fixed (but not to long!) and add it in. Sometimes a comes out negative. */
    if (func_001B3F60(a, 0.0) < 0)
        v -= func_001B4100(func_001B39D0(0.0, a));
    else
        v += func_001B4100(a);
    return v;
}

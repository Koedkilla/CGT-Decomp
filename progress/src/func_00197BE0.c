/* libgcc2 __fixunssfdi of the net GUI module (float -> unsigned long). The module has its own copy of the
 * soft-double routines, so they are called by address. 64-bit integers are `long`. */
f64 func_001937D0(f32 a);              /* float -> double */
s32 func_00192930(f64 a, f64 b);       /* double compare: < 0, 0, > 0 */
f64 func_00192408(f64 a, f64 b);       /* double mul */
u32 func_00192AD0(f64 a);              /* double -> unsigned int */
f64 func_00197CD8(long u);             /* __floatdidf */
f64 func_00192348(f64 a, f64 b);       /* double add */
f64 func_001923A0(f64 a, f64 b);       /* double sub */

long func_00197BE0(f32 original_a)
{
    f64 a = func_001937D0(original_a);
    f64 b;
    f64 x;
    unsigned long v;

    if (func_00192930(a, 0.0) < 0)
        return 0;

    /* Compute high word of result, as a flonum. */
    b = func_00192408(a, 1.0 / 4294967296.0);
    /* Convert that to fixed (but not to long!), and shift it into the high word. */
    v = func_00192AD0(b);
    v <<= 32;
    /* Remove high part from the double, leaving the low part as flonum. */
    if ((long)v >= 0) {
        x = func_00197CD8(v);
    } else {
        f64 t = func_00197CD8((v & 1) | (v >> 1));

        x = func_00192348(t, t);
    }
    a = func_001923A0(a, x);
    /* Convert that to fixed (but not to long!) and add it in. Sometimes a comes out negative. */
    if (func_00192930(a, 0.0) < 0)
        v -= func_00192AD0(func_001923A0(0.0, a));
    else
        v += func_00192AD0(a);
    return v;
}

/* libgcc2 __floatdidf of the net GUI module (long -> double). The module has its own copy of the soft-double
 * routines, so they are called by address: func_00192980 = int -> double, func_00192408 = double mul,
 * func_00192348 = double add. 64-bit integers are `long` (`long long` is wider with these compilers). */
f64 func_00192980(s32 a);
f64 func_00192408(f64 a, f64 b);
f64 func_00192348(f64 a, f64 b);

f64 func_00197CD8(long u)
{
    f64 d;
    f64 t;
    s32 lo;

    d = func_00192980((s32)(u >> 32));
    d = func_00192408(d, 65536.0);
    d = func_00192408(d, 65536.0);
    /* the unsigned low word: converted as signed, then corrected */
    lo = (u32)(u & 0xFFFFFFFFUL);
    t = func_00192980(lo);
    if (lo < 0)
        t = func_00192348(t, 4294967296.0);
    return func_00192348(d, t);
}

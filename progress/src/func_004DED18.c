/* identical to func_00197CD8 (matched), with its names changed by decompdecomp */
/* libgcc2 __floatdidf of the net GUI module (long -> double). The module has its own copy of the soft-double
 * routines, so they are called by address: func_0028D940 = int -> double, func_0028D3C8 = double mul,
 * func_0028D308 = double add. 64-bit integers are `long` (`long long` is wider with these compilers). */
f64 func_0028D940(s32 a);
f64 func_0028D3C8(f64 a, f64 b);
f64 func_0028D308(f64 a, f64 b);

f64 func_004DED18(long u)
{
    f64 d;
    f64 t;
    s32 lo;

    d = func_0028D940((s32)(u >> 32));
    d = func_0028D3C8(d, 65536.0);
    d = func_0028D3C8(d, 65536.0);
    /* the unsigned low word: converted as signed, then corrected */
    lo = (u32)(u & 0xFFFFFFFFUL);
    t = func_0028D940(lo);
    if (lo < 0)
        t = func_0028D308(t, 4294967296.0);
    return func_0028D308(d, t);
}

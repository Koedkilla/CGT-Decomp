/* identical to func_00197BA0 (matched), with its names changed by decompdecomp */
/* libgcc2 __fixsfdi of the net GUI module (float -> long); func_004DEC20 is __fixunssfdi.
 * 64-bit integers are `long` (`long long` is wider with these compilers). */
long func_004DEC20(f32 a);

long func_00534C40(f32 a)
{
    if (a < 0)
        return -func_004DEC20(-a);
    return func_004DEC20(a);
}

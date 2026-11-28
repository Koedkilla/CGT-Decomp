/* libgcc2 __fixsfdi of the net GUI module (float -> long); func_00197BE0 is __fixunssfdi.
 * 64-bit integers are `long` (`long long` is wider with these compilers). */
long func_00197BE0(f32 a);

long func_00197BA0(f32 a)
{
    if (a < 0)
        return -func_00197BE0(-a);
    return func_00197BE0(a);
}

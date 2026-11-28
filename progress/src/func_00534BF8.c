#ifndef FDLIBM_DOUBLE_SHAPE
#define FDLIBM_DOUBLE_SHAPE
typedef union {
    double value;
    struct { u32 lsw; u32 msw; } parts;
} ieee_double_shape_type;

#define GET_HIGH_WORD(i,d) do { ieee_double_shape_type gh_u; gh_u.value = (d); (i) = gh_u.parts.msw; } while (0)
#define SET_HIGH_WORD(d,v) do { ieee_double_shape_type sh_u; sh_u.value = (d); sh_u.parts.msw = (v); (d) = sh_u.value; } while (0)
#endif

/* libm copysign(): x with the sign of y (doubles passed in 64-bit registers) */
double func_00534BF8(double x, double y)
{
    u32 hx, hy;
    GET_HIGH_WORD(hx, x);
    GET_HIGH_WORD(hy, y);
    SET_HIGH_WORD(x, (hx & 0x7fffffff) | (hy & 0x80000000));
    return x;
}

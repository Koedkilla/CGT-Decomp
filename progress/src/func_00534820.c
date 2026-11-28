#ifndef FDLIBM_DOUBLE_SHAPE
#define FDLIBM_DOUBLE_SHAPE
typedef union {
    double value;
    struct { u32 lsw; u32 msw; } parts;
} ieee_double_shape_type;

#define GET_HIGH_WORD(i,d) do { ieee_double_shape_type gh_u; gh_u.value = (d); (i) = gh_u.parts.msw; } while (0)
#define SET_HIGH_WORD(d,v) do { ieee_double_shape_type sh_u; sh_u.value = (d); sh_u.parts.msw = (v); (d) = sh_u.value; } while (0)
#endif

/* libm finite(): 1 when x is neither infinite nor NaN (double passed in a 64-bit register) */
int func_00534820(double x)
{
    s32 hx;
    GET_HIGH_WORD(hx, x);
    return (int)((u32)((hx & 0x7fffffff) - 0x7ff00000) >> 31);
}

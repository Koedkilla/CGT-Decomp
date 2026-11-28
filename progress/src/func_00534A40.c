/* fdlibm s_scalbn.c: scalbn(x, n) = x * 2**n */
typedef union {
    f64 value;
    struct {
        u32 lsw;
        u32 msw;
    } parts;
} ieee_double_shape_type;

#define EXTRACT_WORDS(ix0, ix1, d) do { ieee_double_shape_type ew_u; ew_u.value = (d); (ix0) = ew_u.parts.msw; (ix1) = ew_u.parts.lsw; } while (0)
#define GET_HIGH_WORD(i, d) do { ieee_double_shape_type gh_u; gh_u.value = (d); (i) = gh_u.parts.msw; } while (0)
#define SET_HIGH_WORD(d, v) do { ieee_double_shape_type sh_u; sh_u.value = (d); sh_u.parts.msw = (v); (d) = sh_u.value; } while (0)

f64 func_0028D308(f64 a, f64 b); /* dpadd: a + b */
f64 func_0028D3C8(f64 a, f64 b); /* dpmul: a * b */
f64 func_00534BF8(f64 x, f64 y); /* copysign */

#define ADD(a, b) func_0028D308(a, b)
#define MUL(a, b) func_0028D3C8(a, b)

static const f64
two54  = 1.80143985094819840000e+16, /* 0x43500000, 0x00000000 */
twom54 = 5.55111512312578270212e-17, /* 0x3C900000, 0x00000000 */
huge   = 1.0e+300,
tiny   = 1.0e-300;

f64 func_00534A40(f64 x, s32 n)
{
    s32 k, hx, lx;

    EXTRACT_WORDS(hx, lx, x);
    k = (hx & 0x7ff00000) >> 20;
    if (k == 0) {
        if ((lx | (hx & 0x7fffffff)) == 0) return x;
        x = MUL(x, two54);
        GET_HIGH_WORD(hx, x);
        k = ((hx & 0x7ff00000) >> 20) - 54;
        if (n < -50000) return MUL(x, tiny);
    }
    if (k == 0x7ff) return ADD(x, x);
    k = k + n;
    if (k > 0x7fe) {
        f64 c = huge;
        return MUL(func_00534BF8(c, x), c);
    }
    if (k > 0) {
        SET_HIGH_WORD(x, (hx & 0x800fffff) | (k << 20));
        return x;
    }
    if (k <= -54) {
        if (n > 50000) {
            f64 c = huge;
            return MUL(func_00534BF8(c, x), c);
        } else {
            f64 c = tiny;
            return MUL(func_00534BF8(c, x), c);
        }
    }
    k += 54;
    SET_HIGH_WORD(x, (hx & 0x800fffff) | (k << 20));
    return MUL(x, twom54);
}

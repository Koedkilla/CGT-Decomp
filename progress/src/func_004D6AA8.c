typedef s32 (*PutFn)(void *, s32 *, s32);

extern char D_00619770[]; /* "0.%d" */
extern char D_00619778[]; /* "e+%d" */
extern char D_00619780[]; /* "e%d" */

s32 func_0028D8F0(double, double);    /* dpcmp */
double func_0028D360(double, double); /* dpsub */
double func_0028D3C8(double, double); /* dpmul */
double func_0028D670(double, double); /* dpdiv */
s32 func_004DEB30(double);            /* dptoli */
s32 func_004D7A40(PutFn put, void *ctx, s32 *n, const char *fmt, ...);
s32 func_004D6A18(s32);

/* prints a double as 0.<digits>e<exp> through the put callback; returns the number of characters */
s32 func_004D6AA8(PutFn put, void *ctx, s32 *n, double val) {
    s32 count = 0;
    s32 exp = 0;
    s32 digits;
    double zero;

    if (*n == 0) {
        return 0;
    }
    zero = 0.0;
    if (func_0028D8F0(val, zero) < 0) {
        val = func_0028D360(zero, val);
        count = 1;
        put(ctx, n, '-');
        (*n)--;
    }
    if (func_0028D8F0(val, 0.1) < 0) {
        while (func_0028D8F0(val, 0.1) < 0) {
            val = func_0028D3C8(val, 10.0);
            exp--;
        }
    } else if (func_0028D8F0(val, 1.0) >= 0) {
        while (func_0028D8F0(val, 1.0) >= 0) {
            val = func_0028D670(val, 10.0);
            exp++;
        }
    }
    digits = func_004D6A18(func_004DEB30(func_0028D3C8(val, 1000000.0)));
    count += func_004D7A40(put, ctx, n, D_00619770, digits);
    if (exp >= 0) {
        count += func_004D7A40(put, ctx, n, D_00619778, exp);
    } else {
        count += func_004D7A40(put, ctx, n, D_00619780, exp);
    }
    return count;
}

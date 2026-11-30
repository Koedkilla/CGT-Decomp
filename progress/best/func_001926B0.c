/* identical to func_001B3CE0 (matched), with its names changed by decompdecomp */
typedef unsigned int UDItype __attribute__((mode(DI)));
typedef unsigned int USItype __attribute__((mode(SI)));

typedef enum {
    CLASS_SNAN,
    CLASS_QNAN,
    CLASS_ZERO,
    CLASS_NUMBER,
    CLASS_INFINITY
} fp_class_type;

typedef struct {
    fp_class_type fpclass;
    u32 sign;
    s32 normal_exp;
    union {
        UDItype ll;
        USItype l[2];
    } fraction;
} fp_number_type;

typedef union {
    f64 value;
    UDItype value_raw;
} FLO_union_type;

extern const fp_number_type D_00F866F0;   /* __thenan_df */
void func_00192068(FLO_union_type *src, fp_number_type *dst);   /* __unpack_d */
f64 func_00191F38(fp_number_type *src);                         /* __pack_d */

static inline s32 fp_isnan(fp_number_type *x) { return x->fpclass == CLASS_SNAN || x->fpclass == CLASS_QNAN; }
static inline s32 fp_isinf(fp_number_type *x) { return x->fpclass == CLASS_INFINITY; }
static inline s32 fp_iszero(fp_number_type *x) { return x->fpclass == CLASS_ZERO; }
static inline fp_number_type *fp_nan(void) { return (fp_number_type *)&D_00F866F0; }

static inline fp_number_type *fpdiv_parts(fp_number_type *a, fp_number_type *b) {
    UDItype bit;
    UDItype numerator;
    UDItype denominator;
    UDItype quotient;

    if (fp_isnan(a)) {
        return a;
    }
    if (fp_isnan(b)) {
        return b;
    }
    a->sign = a->sign ^ b->sign;
    if (fp_isinf(a) || fp_iszero(a)) {
        if (a->fpclass == b->fpclass) {
            return fp_nan();
        }
        return a;
    }
    if (fp_isinf(b)) {
        a->fraction.ll = 0;
        a->normal_exp = 0;
        return a;
    }
    if (fp_iszero(b)) {
        a->fpclass = CLASS_INFINITY;
        return a;
    }
    a->normal_exp = a->normal_exp - b->normal_exp;
    numerator = a->fraction.ll;
    denominator = b->fraction.ll;
    if (numerator < denominator) {
        numerator *= 2;
        a->normal_exp--;
    }
    bit = (UDItype)1 << 60;
    quotient = 0;
    while (bit) {
        if (numerator >= denominator) {
            quotient |= bit;
            numerator -= denominator;
        }
        bit >>= 1;
        numerator *= 2;
    }
    if ((quotient & 0xFF) == 0x80) {
        if (quotient & (1 << 8)) {
            quotient += 0x7F + 1;
        } else if (numerator) {
            quotient += 0x7F + 1;
        }
    }
    a->fraction.ll = quotient;
    return a;
}

f64 func_001926B0(f64 arg_a, f64 arg_b) {
    fp_number_type a;
    fp_number_type b;
    fp_number_type *res;

    func_00192068((FLO_union_type *)&arg_a, &a);
    func_00192068((FLO_union_type *)&arg_b, &b);
    res = fpdiv_parts(&a, &b);
    return func_00191F38(res);
}

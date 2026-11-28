/* identical to func_00192A38 (matched), with its names changed by decompdecomp */
typedef int SItype __attribute__ ((mode (SI)));
typedef unsigned int USItype __attribute__ ((mode (SI)));
typedef int DItype __attribute__ ((mode (DI)));
typedef unsigned int UDItype __attribute__ ((mode (DI)));
typedef float DFtype __attribute__ ((mode (DF)));
typedef DFtype FLO_type;
typedef UDItype fractype;
typedef USItype halffractype;
typedef SItype CMPtype;

typedef enum {
    CLASS_SNAN,
    CLASS_QNAN,
    CLASS_ZERO,
    CLASS_NUMBER,
    CLASS_INFINITY
} fp_class_type;

typedef struct {
    fp_class_type fclass;
    unsigned int sign;
    int normal_exp;
    union {
        fractype ll;
        halffractype l[2];
    } fraction;
} fp_number_type;

typedef union {
    FLO_type value;
    fractype value_raw;
    halffractype words[2];
} FLO_union_type;

#define FRACBITS 52
#define NGARDS 8L
#define BITS_PER_SI 32
#define MAX_SI_INT ((SItype) ((unsigned) (~0) >> 1))
#define MAX_USI_INT ((USItype) ~0)

void func_001B3698(FLO_union_type *src, fp_number_type *dst);   /* unpack_d */
FLO_type func_00191F38(fp_number_type *src);                     /* pack_d */
CMPtype func_00192818(fp_number_type *a, fp_number_type *b);     /* __fpcmp_parts_d */

static __inline__ int isnan(fp_number_type *x)
{
    return x->fclass == CLASS_SNAN || x->fclass == CLASS_QNAN;
}

static __inline__ int isinf(fp_number_type *x)
{
    return x->fclass == CLASS_INFINITY;
}

static __inline__ int iszero(fp_number_type *x)
{
    return x->fclass == CLASS_ZERO;
}

CMPtype func_00192930(FLO_type arg_a, FLO_type arg_b)
{
    fp_number_type a;
    fp_number_type b;
    FLO_union_type au, bu;

    au.value = arg_a;
    bu.value = arg_b;

    func_001B3698(&au, &a);
    func_001B3698(&bu, &b);

    return func_00192818(&a, &b);
}

FLO_type func_00192980(SItype arg_a)
{
    fp_number_type in;

    in.fclass = CLASS_NUMBER;
    in.sign = arg_a < 0;
    if (!arg_a) {
        in.fclass = CLASS_ZERO;
    } else {
        in.normal_exp = FRACBITS + NGARDS;
        if (in.sign) {
            if (arg_a == (SItype) 0x80000000) {
                return -2147483648.0;
            }
            in.fraction.ll = (-arg_a);
        } else {
            in.fraction.ll = arg_a;
        }

        while (in.fraction.ll < ((fractype)1 << (FRACBITS + NGARDS))) {
            in.fraction.ll <<= 1;
            in.normal_exp -= 1;
        }
    }
    return func_00191F38(&in);
}

SItype func_001B4068(FLO_type arg_a)
{
    fp_number_type a;
    SItype tmp;
    FLO_union_type au;

    au.value = arg_a;
    func_001B3698(&au, &a);

    if (iszero(&a))
        return 0;
    if (isnan(&a))
        return 0;
    if (isinf(&a))
        return a.sign ? (-MAX_SI_INT) - 1 : MAX_SI_INT;
    if (a.normal_exp < 0)
        return 0;
    if (a.normal_exp > BITS_PER_SI - 2)
        return a.sign ? (-MAX_SI_INT) - 1 : MAX_SI_INT;
    tmp = a.fraction.ll >> ((FRACBITS + NGARDS) - a.normal_exp);
    return a.sign ? (-tmp) : (tmp);
}

USItype func_00192AD0(FLO_type arg_a)
{
    fp_number_type a;
    FLO_union_type au;

    au.value = arg_a;
    func_001B3698(&au, &a);

    if (iszero(&a))
        return 0;
    if (isnan(&a))
        return 0;
    if (a.sign)
        return 0;
    if (isinf(&a))
        return MAX_USI_INT;
    if (a.normal_exp < 0)
        return 0;
    if (a.normal_exp > BITS_PER_SI - 1)
        return MAX_USI_INT;
    else if (a.normal_exp > (FRACBITS + NGARDS))
        return a.fraction.ll << (a.normal_exp - (FRACBITS + NGARDS));
    else
        return a.fraction.ll >> ((FRACBITS + NGARDS) - a.normal_exp);
}

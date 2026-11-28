typedef struct {
    s32 class;
    u32 sign;
    s32 normal_exp;
    u32 fraction;
} fp_number_type;

typedef union {
    float value;
    u32 value_raw;
} FLO_union_type;

void func_00192D40(FLO_union_type *src, fp_number_type *dst);
fp_number_type *func_00192DD0(fp_number_type *a, fp_number_type *b, fp_number_type *tmp);
float func_00192C30(fp_number_type *src);

/* libgcc fp-bit.c sub() (__subsf3) */
float func_00193060(float arg_a, float arg_b) {
    fp_number_type a;
    fp_number_type b;
    fp_number_type tmp;
    fp_number_type *res;

    func_00192D40((FLO_union_type *)&arg_a, &a);
    func_00192D40((FLO_union_type *)&arg_b, &b);
    b.sign ^= 1;
    res = func_00192DD0(&a, &b, &tmp);
    return func_00192C30(res);
}

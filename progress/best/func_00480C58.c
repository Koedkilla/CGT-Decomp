/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_00468E20();                     /* extern */
s32 func_0046F6B0();                /* extern */
s32 func_00473B10();                        /* extern */
extern void *D_00569980;
extern void *D_0056CB90;
extern f32 D_0056CB98;
extern f32 D_0056CB9C;

s32 func_00480C58(void *arg0, s128 *arg1) {
    s128 *var_4;
    s128 *var_5;
    s32 temp_2;
    s32 temp_2_2;
    void *temp_2_3;

    if ((D_00569980 != NULL) && (func_0046F6B0(M2C_FIELD(arg0, s32 *, 0x344), arg1, M2C_FIELD(D_00569980, f32 *, 0xB0)) > 0)) {
        temp_2 = func_00473B10(M2C_FIELD(arg0, s32 *, 0x344), M2C_FIELD(D_0056CB90, s32 *, 0x8D8));
        if ((temp_2 == 0) || !(D_0056CB98 < func_00468E20(temp_2))) {
            temp_2_2 = func_00473B10(M2C_FIELD(arg0, s32 *, 0x344), M2C_FIELD(D_0056CB90, s32 *, 0x8DC));
            var_5 = arg1;
            if (temp_2_2 != 0) {
                if (!(D_0056CB9C < func_00468E20(temp_2_2, var_5))) {
                    var_5 = arg1;
                    goto block_7;
                }
                /* Duplicate return node #11. Try simplifying control flow for better match */
                return 0;
            }
block_7:
            var_4 = arg0 + 0x370;
            temp_2_3 = var_5 + 0x40;
            do {
                M2C_FIELD(var_4, s128 *, 0) = M2C_FIELD(var_5, s128 *, 0);
                M2C_FIELD(var_4, s128 *, 0x10) = (s128) M2C_FIELD(var_5, s128 *, 0x10);
                var_5 += 0x20;
                var_4 += 0x20;
            } while (var_5 != temp_2_3);
            *var_4 = *var_5;
            return 1;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

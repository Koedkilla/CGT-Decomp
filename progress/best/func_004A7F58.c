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

s32 func_00510790();                 /* extern */
extern s32 D_0057A68C;

s32 func_004A7F58(s32 *arg0, u32 *arg1) {
    s32 var_2;
    u32 temp_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4_2;
    void *temp_4_3;

    temp_4 = *arg1;
    if (temp_4 < 2U) {
        temp_3 = *(s32 *)((temp_4 * 4) + *arg0);
        temp_2 = M2C_FIELD(temp_3, void **, 0x38);
        temp_2_2 = M2C_FIELD(temp_2, void *(**)(void *), 0x34)(temp_3 + M2C_FIELD(temp_2, s16 *, 0x30));
        var_2 = 1;
        if (temp_2_2 != NULL) {
            if ((((u32) M2C_FIELD(*(s32 *)((*arg1 * 4) + *arg0), u32 *, 0x34) >> 1) & 1) == 1) {
                return 1;
            }
            if (func_00510790(temp_2_2, 2) != 0) {
                temp_4_2 = *(s32 *)((*arg1 * 4) + *arg0);
                M2C_FIELD(temp_4_2, s32 *, 0x34) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x34) | 2);
                D_0057A68C = *M2C_FIELD(temp_2_2, s32 **, 0x48);
                return 1;
            }
            var_2 = 0;
            temp_4_3 = *(s32 *)((*arg1 * 4) + *arg0);
            M2C_FIELD(temp_4_3, s32 *, 0x34) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x34) & ~2);
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return var_2;
        }
        return var_2;
    }
    return 0;
}

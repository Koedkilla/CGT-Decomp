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

s32 func_004AB170(void *arg0, u32 *arg1) {
    s32 temp_4;
    s32 var_2;
    u32 temp_5;
    void *temp_2;
    void *temp_5_2;

    var_2 = 0;
    if ((M2C_FIELD(arg0, u8 *, 0x68) & 1) && (temp_5 = *arg1, var_2 = 0, ((temp_5 < 2U) != 0))) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_4 != 0) {
            temp_5_2 = *(s32 *)((temp_5 * 4) + temp_4);
            var_2 = 0;
            if (temp_5_2 != NULL) {
                var_2 = 0;
                if ((((u32) M2C_FIELD(temp_5_2, u32 *, 0x34) >> 4) & 1) != 1) {
                    temp_2 = M2C_FIELD(temp_5_2, void **, 0x38);
                    var_2 = M2C_FIELD(temp_2, s32 (**)(void *, void *), 0x14)(temp_5_2 + M2C_FIELD(temp_2, s16 *, 0x10), temp_5_2);
                }
            }
        }
    }
    return var_2;
}

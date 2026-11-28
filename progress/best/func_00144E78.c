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

static s32 m2c_sp[64];
M2C_UNK func_001450A0(); /* extern */

s32 func_00144E78(void *arg0) {
    f32 sp4;
    f32 sp8;
    s32 temp_3_3;
    s32 var_2;
    s32 var_2_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if ((M2C_FIELD(temp_3, u8 *, 0x238) & 1) || (var_2_2 = 0, (M2C_FIELD(temp_3, s32 *, 8) == 2))) {
        temp_5 = M2C_FIELD(arg0, void **, 0x3E0);
        var_2_2 = 0;
        if (temp_5 != NULL) {
            temp_3_2 = M2C_FIELD(temp_5, void **, 0x4C);
            temp_2 = M2C_FIELD(temp_3_2, void *(**)(void *, void *), 0xF4)(temp_5 + M2C_FIELD(temp_3_2, s16 *, 0xF0), temp_5);
            if (temp_2 != NULL) {
                temp_4 = M2C_FIELD(temp_2, void **, 0x20);
                if (((M2C_FIELD(temp_2, s32 *, 0) != 6) || (var_2_2 = 1, (M2C_FIELD(temp_4, u8 *, 0xB8) == 0))) && ((temp_3_3 = M2C_FIELD(temp_4, s32 *, 0), (temp_3_3 == 0x10)) || (var_2_2 = 0, (temp_3_3 == 0x12)))) {
                    var_2_2 = 1;
                }
            } else {
                var_2_2 = 0;
            }
        }
    }
    if ((var_2_2 == 0) || (sp4 = 1.0f, sp8 = 65.0f, func_001450A0(arg0, m2c_sp, &sp4, &sp8, 0), var_2 = 1, (M2C_FIELD(arg0, f32 *, 0x530) != sp4))) {
        var_2 = 0;
    }
    return var_2;
}

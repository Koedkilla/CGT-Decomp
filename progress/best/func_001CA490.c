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

void *func_001F9D08();                        /* extern */
s32 func_00242928();         /* extern */
s32 func_00242B70();                          /* extern */

void *func_001CA490(void *arg0) {
    s32 temp_4_2;
    s32 var_4;
    s32 var_4_2;
    u32 var_19;
    void **var_16;
    void *temp_18;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *temp_5;
    void *var_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0xEC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xE8)) != 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
        temp_3_3 = M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0)), void **, 0x20);
        var_4 = 0;
        if (M2C_FIELD(temp_3_3, s32 *, 0) == 5) {
            var_4 = M2C_FIELD(temp_3_3, s32 *, 0xEC) == 0x10;
        }
        if ((var_4 == 0) && (temp_3_4 = M2C_FIELD(arg0, void **, 0x4C), (func_00242B70(M2C_FIELD(temp_3_4, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0xF0))) == 0))) {
            temp_3_5 = M2C_FIELD(arg0, void **, 0x4C);
            temp_3_6 = M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_5, s16 *, 0xF0)), void **, 0x20);
            var_4_2 = 0;
            if (M2C_FIELD(temp_3_6, s32 *, 0) == 5) {
                var_4_2 = M2C_FIELD(temp_3_6, s32 *, 0xEC) == 0xA;
            }
            if ((var_4_2 != 0) || (temp_3_7 = M2C_FIELD(arg0, void **, 0x4C), (func_00242928(M2C_FIELD(temp_3_7, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_7, s16 *, 0xF0))) == 0)) || (temp_3_8 = M2C_FIELD(arg0, void **, 0x4C), (M2C_FIELD(temp_3_8, s32 (**)(void *), 0xEC)(arg0 + M2C_FIELD(temp_3_8, s16 *, 0xE8)) != 1)) || (temp_2 = func_001F9D08(arg0), (temp_2 == NULL)) || (var_2 = temp_2, (func_00242928(temp_2) == 0))) {
                goto block_12;
            }
        } else {
            goto block_12;
        }
    } else {
block_12:
        var_19 = 0;
        var_16 = M2C_FIELD(arg0, void ***, 0xA18);
loop_13:
        temp_4 = *var_16;
        if ((temp_4 == NULL) || (func_00242B70(temp_4) != 0) || (temp_18 = *var_16, temp_5 = M2C_FIELD(temp_18, void **, 0x20), (M2C_FIELD(temp_5, s32 *, 0) != 5)) || (temp_4_2 = M2C_FIELD(temp_5, s32 *, 0xEC), ((temp_4_2 ^ 0x10) == 0)) || ((((temp_4_2 ^ 0x12) != 0) ? 0 : 1) != 0) || ((((temp_4_2 ^ 0xA) != 0) ? 0 : 1) != 0) || (M2C_FIELD(temp_5, f32 *, 0x100) != 0.0f) || (var_2 = temp_18, (func_00242928(temp_18, temp_5, 1) == 0))) {
            var_19 += 1;
            var_16 += 4;
            if (var_19 >= 0x28U) {
                temp_3_9 = M2C_FIELD(arg0, void **, 0x4C);
                var_2 = M2C_FIELD(temp_3_9, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_9, s16 *, 0xF0));
            } else {
                goto loop_13;
            }
        }
    }
    return var_2;
}

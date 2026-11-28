/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_001E7460(void *, s32, M2C_UNK);        /* extern */
s32 func_00242928(s32);                             /* extern */
s32 func_00242B30(s32);                             /* extern */

s32 func_001C9E88(void *arg0, s32 arg1) {
    s32 *var_16;
    s32 temp_4;
    u32 var_18;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0)) == 0) {
        var_16 = M2C_FIELD(arg0, s32 **, 0xA18);
        goto block_10;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
    if (func_00242B30(M2C_FIELD(temp_3_2, s32 (**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0))) != 1) {
        var_16 = M2C_FIELD(arg0, s32 **, 0xA18);
        goto block_10;
    }
    if (func_00242928(M2C_FIELD(arg0, s32 *, 0xA0C)) == 0) {
        var_16 = M2C_FIELD(arg0, s32 **, 0xA18);
block_10:
        var_18 = 0;
loop_11:
        temp_4 = *var_16;
        if (temp_4 == 0) {
            var_18 += 1;
            goto block_20;
        }
        if (func_00242B30(temp_4) != 1) {
            var_18 += 1;
            goto block_20;
        }
        var_18 += 1;
        if (func_00242928(*var_16) != 0) {
            if (arg1 != 0) {
                func_001E7460(arg0, *var_16, 0);
                return 1;
            }
            goto block_9;
        }
block_20:
        var_16 += 4;
        if (var_18 >= 0x28U) {
            return 0;
        }
        goto loop_11;
    }
block_9:
    return 1;
}

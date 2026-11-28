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

M2C_UNK func_001E7460(void *, void *, M2C_UNK, u32, M2C_UNK, M2C_UNK); /* extern */

s32 func_001C9F88(void *arg0, s32 arg1) {
    s32 var_4;
    s32 var_5;
    u32 var_7;
    void **var_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0)) == NULL) {
        var_6 = M2C_FIELD(arg0, void ***, 0xA18);
        goto block_9;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
    temp_4 = M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0)), void **, 0x20);
    var_5 = 0;
    if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
        var_5 = M2C_FIELD(temp_4, s32 *, 0xEC) == 0xA;
    }
    if (var_5 == 0) {
        var_6 = M2C_FIELD(arg0, void ***, 0xA18);
block_9:
        var_7 = 0;
loop_10:
        temp_5 = *var_6;
        if (temp_5 == NULL) {
            var_7 += 1;
            goto block_20;
        }
        temp_3_3 = M2C_FIELD(temp_5, void **, 0x20);
        var_4 = 0;
        if (M2C_FIELD(temp_3_3, s32 *, 0) == 5) {
            var_4 = ((M2C_FIELD(temp_3_3, s32 *, 0xEC) ^ 0xA) != 0) ? 0 : 1;
        }
        if (var_4 == 0) {
            var_7 += 1;
block_20:
            var_6 += 4;
            if (var_7 >= 0x28U) {
                return 0;
            }
            goto loop_10;
        }
        if (arg1 != 0) {
            func_001E7460(arg0, temp_5, 0, var_7, 1, 5);
            return 1;
        }
        goto block_8;
    }
block_8:
    return 1;
}

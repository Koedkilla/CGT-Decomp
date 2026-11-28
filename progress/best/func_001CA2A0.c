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

M2C_UNK func_001E7460(void *, void *, M2C_UNK, u32); /* extern */

s32 func_001CA2A0(void *arg0, s32 arg1, s32 arg2) {
    u32 var_7;
    void **var_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0)) == NULL) {
        var_5 = M2C_FIELD(arg0, void ***, 0xA18);
        goto block_7;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
    if ((*M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0)), s32 **, 0x20) ^ 9) != 0) {
        var_5 = M2C_FIELD(arg0, void ***, 0xA18);
block_7:
        var_7 = 0;
loop_8:
        temp_4 = *var_5;
        if ((temp_4 != NULL) && (((arg2 == 1) && ((*M2C_FIELD(temp_4, s32 **, 0x20) == 0x1F) == 1)) || ((arg2 == 0) && ((*M2C_FIELD(temp_4, s32 **, 0x20) == 9) == 1)))) {
            if (arg1 != 0) {
                func_001E7460(arg0, *var_5, 0, var_7);
                return 1;
            }
            goto block_6;
        }
        var_7 += 1;
        var_5 += 4;
        if (var_7 >= 0x28U) {
            return 0;
        }
        goto loop_8;
    }
block_6:
    return 1;
}

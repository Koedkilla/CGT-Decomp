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

M2C_UNK func_003C1250(void *, M2C_UNK);             /* extern */
s32 func_003C4018(void *, s32, s32);                /* extern */

s32 func_003C48C8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_5;
    s32 var_18;
    s32 var_2;
    u32 temp_3;
    u32 temp_4;
    u32 var_20;
    u8 temp_2;
    void **var_19;
    void *temp_16;
    void *temp_3_2;
    void *temp_3_3;

    temp_4 = M2C_FIELD(arg0, u32 *, 0x1C);
    if ((temp_4 >> 2) & 1) {
        temp_5 = (temp_4 >> 0xF) & 1;
        var_2 = 0;
        if (temp_5 == 1) {
            var_2 = !((temp_4 >> 0x15) & 1) ? 0 : temp_5;
        }
        var_20 = 0;
        if (var_2 == 0) {
            goto block_4;
        }
        var_19 = arg0 + 0x58;
loop_6:
        temp_16 = *var_19;
        if (temp_16 != NULL) {
            temp_3 = M2C_FIELD(temp_16, u32 *, 0x1C);
            var_18 = 0;
            if (((temp_3 >> 0xF) & 1) == 1) {
                var_18 = ((temp_3 >> 0x15) & 1) ? 1 : 0;
            }
            if (var_18 == 1) {
                temp_3_2 = M2C_FIELD(temp_16, void **, 0x20);
                temp_2 = M2C_FIELD(temp_16, u8 *, 0x3C);
                if (M2C_FIELD(temp_3_2, s32 (**)(void *, s32, s32), 0xBC)(temp_16 + M2C_FIELD(temp_3_2, s16 *, 0xB8), arg1, arg2) == var_18) {
                    if (temp_2 != var_18) {
                        func_003C1250(temp_16, 2);
                    }
                    M2C_FIELD(arg0, void **, 0x60) = temp_16;
                    return 1;
                }
                if ((temp_2 == 2) || (temp_16 == M2C_FIELD(arg0, void **, 0x60))) {
                    temp_3_3 = M2C_FIELD(arg0, void **, 0x20);
                    if (M2C_FIELD(temp_3_3, s32 (**)(void *, u32), 0xE4)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0xE0), var_20) == var_18) {
                        func_003C1250(temp_16, 0);
                    } else {
                        func_003C1250(temp_16, 1);
                    }
                    if (temp_16 == M2C_FIELD(arg0, void **, 0x60)) {
                        M2C_FIELD(arg0, void **, 0x60) = NULL;
                    }
                }
                goto block_21;
            }
            goto block_21;
        }
block_21:
        var_20 += 1;
        var_19 += 4;
        if (var_20 >= 2U) {
            return func_003C4018(arg0, arg1, arg2);
        }
        goto loop_6;
    }
block_4:
    return 0;
}

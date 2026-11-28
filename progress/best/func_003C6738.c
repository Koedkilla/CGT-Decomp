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

M2C_UNK func_003C14B8(void *, void *, u32, s32, M2C_UNK, u32); /* extern */
M2C_UNK func_003C7E20(void *, M2C_UNK);             /* extern */

void func_003C6738(void *arg0) {
    s32 *var_6;
    s32 var_7;
    u32 temp_3;
    u32 temp_6;
    u32 var_3;
    u32 var_6_2;
    u32 var_9;
    u8 temp_7;
    void *temp_5;
    void *var_5;

    temp_5 = arg0 + 0x40;
    temp_7 = M2C_FIELD(temp_5, u8 *, 4);
    if (temp_7 >= 2U) {
        var_3 = 0;
        if (temp_7 != 0) {
            var_6 = M2C_FIELD(arg0, s32 **, 0x40);
loop_3:
            if (*var_6 != M2C_FIELD(temp_5, s32 *, 0xC)) {
                var_3 += 1;
                var_6 += 4;
                if (var_3 >= temp_7) {
                    goto block_8;
                }
                goto loop_3;
            }
            var_9 = var_3;
        } else {
block_8:
            var_9 = -1U;
        }
        var_6_2 = var_9 + 1;
loop_23:
        temp_6 = (var_6_2 >= M2C_FIELD(temp_5, u8 *, 4)) ? 0U : var_6_2;
        if (temp_6 != var_9) {
            if (temp_6 < (u8) M2C_FIELD(temp_5, u8 *, 4)) {
                var_5 = *((temp_6 * 4) + M2C_FIELD(arg0, s32 **, 0x40));
            } else {
                var_5 = NULL;
            }
            temp_3 = M2C_FIELD(var_5, u32 *, 0x1C);
            var_7 = 0;
            if (((temp_3 >> 0xF) & 1) == 1) {
                var_7 = ((temp_3 >> 0x15) & 1) ? 1 : 0;
            }
            if (var_7 != 1) {
                goto block_22;
            }
            if (M2C_FIELD(var_5, u8 *, 0x3C) == var_7) {
block_22:
                var_6_2 = temp_6 + 1;
                goto loop_23;
            }
            func_003C14B8(temp_5, var_5, temp_6, var_7, 1, var_9);
            func_003C7E20(arg0, 0x17);
        }
    }
}

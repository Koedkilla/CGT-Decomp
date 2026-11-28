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

void *func_00317600(void *, u32, u32);              /* extern */
void *func_00317658(void *, u32, u32);              /* extern */

s32 func_00319790(void *arg0, s32 arg1) {
    s32 var_2;
    s32 var_2_2;
    u32 var_16;
    u32 var_16_2;
    u32 var_17;
    u32 var_17_2;
    void *var_3;
    void *var_3_2;

    var_16 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
loop_1:
        var_17 = 0;
        if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
loop_3:
            var_3_2 = func_00317658(arg0, var_16, var_17);
            if (var_3_2 != NULL) {
                var_2 = M2C_FIELD(var_3_2, s32 *, 0x28);
loop_5:
                if (var_2 == arg1) {
                    return M2C_FIELD(var_3_2, s32 *, 4);
                }
                var_3_2 = M2C_FIELD(var_3_2, void **, 0x14);
                if (var_3_2 != NULL) {
                    var_2 = M2C_FIELD(var_3_2, s32 *, 0x28);
                    goto loop_5;
                }
                goto block_11;
            }
block_11:
            var_17 = (var_17 + 1) & 0xFF;
            if (var_17 >= (u8) M2C_FIELD(arg0, u8 *, 0x11)) {
                goto block_12;
            }
            goto loop_3;
        }
block_12:
        var_16 = (var_16 + 1) & 0xFF;
        if (var_16 >= (u8) M2C_FIELD(arg0, u8 *, 0x10)) {
            goto block_14;
        }
        goto loop_1;
    }
block_14:
    var_16_2 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
loop_15:
        var_17_2 = 0;
        if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
loop_17:
            var_3 = func_00317600(arg0, var_16_2, var_17_2);
            if (var_3 != NULL) {
                var_2_2 = M2C_FIELD(var_3, s32 *, 0x28);
loop_19:
                if (var_2_2 != arg1) {
                    var_3 = M2C_FIELD(var_3, void **, 0x14);
                    if (var_3 != NULL) {
                        var_2_2 = M2C_FIELD(var_3, s32 *, 0x28);
                        goto loop_19;
                    }
                    goto block_26;
                }
                return M2C_FIELD(var_3, s32 *, 4);
            }
block_26:
            var_17_2 = (var_17_2 + 1) & 0xFF;
            if (var_17_2 >= (u8) M2C_FIELD(arg0, u8 *, 0x11)) {
                goto block_27;
            }
            goto loop_17;
        }
block_27:
        var_16_2 = (var_16_2 + 1) & 0xFF;
        if (var_16_2 >= (u8) M2C_FIELD(arg0, u8 *, 0x10)) {
            goto block_28;
        }
        goto loop_15;
    }
block_28:
    return -1;
}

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

void *func_003198E0(void *arg0, s32 arg1) {
    s32 var_2_2;
    u32 var_16;
    u32 var_18;
    void *var_2;
    void *var_3;
    void *var_3_2;

    var_18 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
loop_1:
        var_16 = 0;
        if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
loop_3:
            var_3_2 = func_00317658(arg0, var_18, var_16);
            if (var_3_2 != NULL) {
                var_2_2 = M2C_FIELD(var_3_2, s32 *, 0x28);
loop_5:
                var_2 = var_3_2;
                if (var_2_2 != arg1) {
                    var_3_2 = M2C_FIELD(var_3_2, void **, 0x14);
                    if (var_3_2 != NULL) {
                        var_2_2 = M2C_FIELD(var_3_2, s32 *, 0x28);
                        goto loop_5;
                    }
                    goto block_10;
                }
                /* Duplicate return node #19. Try simplifying control flow for better match */
                return var_2;
            }
block_10:
            var_3 = func_00317600(arg0, var_18, var_16);
            if (var_3 != NULL) {
loop_11:
                if (M2C_FIELD(var_3, s32 *, 0x28) != arg1) {
                    var_3 = M2C_FIELD(var_3, void **, 0x14);
                    if (var_3 == NULL) {
                        goto block_16;
                    }
                    goto loop_11;
                }
                return var_3;
            }
block_16:
            var_16 = (var_16 + 1) & 0xFF;
            if (var_16 >= (u8) M2C_FIELD(arg0, u8 *, 0x11)) {
                goto block_17;
            }
            goto loop_3;
        }
block_17:
        var_18 = (var_18 + 1) & 0xFF;
        if (var_18 >= (u8) M2C_FIELD(arg0, u8 *, 0x10)) {
            goto block_18;
        }
        goto loop_1;
    }
block_18:
    var_2 = NULL;
    return var_2;
}

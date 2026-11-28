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

s32 func_004C76FC(void *, s32);                     /* extern */
M2C_UNK func_004C7848(void *, s32);                 /* extern */
s32 func_004C7960(s32);                             /* extern */

void func_00385EE0(void *arg0, s32 arg1, s32 arg2) {
    s32 *var_4;
    s32 var_2;
    u32 var_16;
    u8 temp_2;
    u8 temp_2_2;

    if (arg2 != 0) {
        var_16 = 0;
        if (func_004C7960(arg2) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x1F8) != 0) {
                var_2 = 0 * 0x1C;
loop_4:
                if (func_004C76FC(var_2 + arg0 + 0xE4, arg2) != 0) {
                    var_16 = (var_16 + 1) & 0xFF;
                    var_2 = var_16 * 0x1C;
                    if (var_16 >= (u8) M2C_FIELD(arg0, u8 *, 0x1F8)) {
                        goto block_6;
                    }
                    goto loop_4;
                }
            } else {
block_6:
                if (M2C_FIELD(arg0, u8 *, 0x1F8) < 0xAU) {
                    temp_2 = M2C_FIELD(arg0, u8 *, 0x1F8);
                    M2C_FIELD(arg0, u8 *, 0x1F8) = (u8) (temp_2 + 1);
                    M2C_FIELD(arg0, u8 *, 0x1F9) = temp_2;
                    var_4 = arg0 + ((temp_2 * 0x1C) + 0xE0);
                } else {
                    temp_2_2 = M2C_FIELD(arg0, u8 *, 0x1F9) + 1;
                    M2C_FIELD(arg0, u8 *, 0x1F9) = temp_2_2;
                    if ((u32) (temp_2_2 & 0xFF) >= 0xAU) {
                        M2C_FIELD(arg0, u8 *, 0x1F9) = 0U;
                    }
                    var_4 = arg0 + ((M2C_FIELD(arg0, u8 *, 0x1F9) * 0x1C) + 0xE0);
                }
                *var_4 = arg1;
                func_004C7848(var_4 + 4, arg2);
            }
        }
    }
}

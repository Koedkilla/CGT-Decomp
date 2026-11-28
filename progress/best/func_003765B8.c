/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00378EB8();                            /* extern */
M2C_UNK func_004C8D88(M2C_UNK *, s32);              /* extern */
extern s32 D_00562414;
extern M2C_UNK D_006068D8;
extern s32 D_00837530;

s32 func_003765B8(void *arg0, s32 arg1, s32 **arg2, s32 arg3) {
    s32 *temp_5_2;
    s32 *var_5;
    u32 temp_5;
    u32 temp_7;
    u32 var_6;

    func_00378EB8();
    temp_7 = M2C_FIELD(arg0, u32 *, 0x104);
    if (temp_7 == 0) {
        func_004C8D88(&D_006068D8, D_00562414);
        goto block_12;
    }
    temp_5 = M2C_FIELD(arg0, u32 *, 0x108);
    if (temp_5 >= (u32) ((temp_7 * 0xC) + &D_00837530)) {
        var_5 = &D_00837530;
    } else {
        var_5 = (temp_5 < (u32) &D_00837530) ? &D_00837530 : (s32 *) temp_5;
    }
    var_6 = 0;
    if (temp_7 != 0) {
loop_6:
        if (*var_5 == arg1) {
            if (arg3 != 1) {
                *arg2 = var_5;
                return 1;
            }
            M2C_FIELD(arg0, u32 *, 0x108) = (u32) (var_5 + 0xC);
            *arg2 = var_5;
            return 1;
        }
        temp_5_2 = var_5 + 0xC;
        var_6 += 1;
        var_5 = ((u32) temp_5_2 >= (u32) ((temp_7 * 0xC) + &D_00837530)) ? &D_00837530 : temp_5_2;
        if (var_6 >= temp_7) {
            goto block_12;
        }
        goto loop_6;
    }
block_12:
    return 0;
}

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

M2C_UNK func_00319E90(s32);                         /* extern */
M2C_UNK func_00319F68(s32, u32);                    /* extern */
u32 *func_004BD800(s32, M2C_UNK);                   /* extern */

s32 func_0031ABD0(void *arg0, u32 arg1, u32 arg2) {
    s32 temp_18;
    s32 temp_4;
    s32 var_16;
    s32 var_19;
    u32 *temp_2;
    u32 var_16_2;

    var_19 = arg2 - 1;
    temp_2 = func_004BD800((arg2 << 7) | 0x10, 0x96);
    temp_18 = temp_2 + 0x10;
    *temp_2 = arg2;
    var_16 = temp_18;
    if (arg2 != 0) {
        do {
            var_19 -= 1;
            func_00319E90(var_16);
            var_16 += 0x80;
        } while (var_19 != -1);
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_18;
    if (temp_18 == 0) {
        return 0;
    }
    var_16_2 = 0;
    if (arg2 != 0) {
loop_6:
        temp_4 = var_16_2 << 7;
        var_16_2 += 1;
        func_00319F68(M2C_FIELD(arg0, s32 *, 0) + temp_4, arg1 / arg2);
        if (var_16_2 < arg2) {
            goto loop_6;
        }
    }
    M2C_FIELD(arg0, u32 *, 4) = arg2;
    M2C_FIELD(arg0, u32 *, 0xC) = arg1;
    return 1;
}

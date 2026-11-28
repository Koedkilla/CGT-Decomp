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

s32 func_004BD800(s32, M2C_UNK);                    /* extern */
M2C_UNK func_00549B18(s32);                         /* extern */

s32 func_00319F68(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 var_17;
    s32 var_19;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        var_19 = arg1 - 1;
        temp_2 = func_004BD800(arg1 * 0x30, 0x96);
        var_17 = temp_2;
        if (arg1 != 0) {
            do {
                var_19 -= 1;
                func_00549B18(var_17);
                var_17 += 0x30;
            } while (var_19 != -1);
        }
        M2C_FIELD(arg0, s32 *, 0) = temp_2;
        if (temp_2 != 0) {
            M2C_FIELD(arg0, s32 *, 0x24) = arg1;
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
            M2C_FIELD(arg0, s32 *, 0x40) = 0;
            return 1;
        }
        goto block_6;
    }
block_6:
    return 0;
}

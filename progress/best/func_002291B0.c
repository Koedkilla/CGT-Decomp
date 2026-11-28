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

s32 func_002D2818(s32, s32);                        /* extern */
s32 func_002D29F8(s32, s32);                        /* extern */
M2C_UNK func_004C1460(s32, s32);                    /* extern */

s32 func_002291B0(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 temp_16;
    s32 temp_3;
    s32 var_2;

    if (arg2 < 8U) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x20);
        temp_16 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (arg3 != 0) {
            var_2 = func_002D2818(temp_16, M2C_FIELD((temp_3 + (arg2 * 4)), s32 *, 0x3F8));
        } else {
            var_2 = func_002D2818(temp_16, M2C_FIELD((temp_3 + (arg2 * 4)), s32 *, 0x3D8));
        }
        if (var_2 >= 0) {
            func_004C1460(arg1, func_002D29F8(temp_16, var_2));
            return 1;
        }
        goto block_6;
    }
block_6:
    return 0;
}

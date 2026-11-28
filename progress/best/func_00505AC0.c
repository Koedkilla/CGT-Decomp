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

M2C_UNK func_004C7374(s32, M2C_UNK, u32);           /* extern */
s32 func_00505F60(u32, s32);                        /* extern */

s32 func_00505AC0(s32 arg1, s32 arg2) {
    s32 temp_17;
    s32 temp_4;
    s32 temp_6;
    u32 temp_16;

    temp_6 = arg2 & 0xFFFF;
    temp_16 = (arg1 & 0xFFFF) * temp_6;
    temp_17 = func_00505F60(temp_16, temp_6);
    temp_4 = temp_17;
    if (temp_16 > 0x8000U) {
        func_004C7374(temp_4, 0, 0x8000U);
        func_004C7374(temp_17 + 0x8000, 0, temp_16 - 0x8000);
    } else {
        func_004C7374(temp_4, 0, temp_16);
    }
    return temp_17;
}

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

M2C_UNK func_004C5FF8(M2C_UNK *, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_00617270;

s32 func_004BD430(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_3;
    s32 temp_5;
    s32 temp_6;
    s32 temp_7;
    s32 temp_8;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x50);
    temp_7 = M2C_FIELD(arg0, s32 *, 0x4C);
    temp_8 = M2C_FIELD(arg0, s32 *, 0x54) + temp_3;
    temp_6 = -temp_8 & (arg2 - 1);
    temp_5 = arg1 + temp_6;
    if (temp_7 < temp_5) {
        func_004C5FF8(&D_00617270, temp_5, temp_7, temp_7, temp_8);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (temp_7 - temp_5);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (temp_3 + temp_5);
    return temp_8 + temp_6;
}

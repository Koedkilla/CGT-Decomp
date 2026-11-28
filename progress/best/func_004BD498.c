/* machine draft (m2c), tried by autopilot */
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

s32 func_004BD498(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_6;
    s32 temp_7;
    s32 temp_8;
    s32 temp_9;

    temp_9 = M2C_FIELD(arg0, s32 *, 0x50);
    temp_7 = M2C_FIELD(arg0, s32 *, 0x4C);
    temp_8 = M2C_FIELD(arg0, s32 *, 0x54) + temp_9;
    temp_6 = -temp_8 & 0xF;
    temp_3 = arg1 + temp_6;
    if (temp_7 >= temp_3) {
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (temp_7 - temp_3);
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (temp_9 + temp_3);
        return temp_8 + temp_6;
    }
    return 0;
}

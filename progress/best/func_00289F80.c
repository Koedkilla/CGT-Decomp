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

s32 func_00289F80(void *arg0, s32 arg1) {
    M2C_UNK32 temp_f0;

    if ((u32) (arg1 - 1) < 2U) {
        M2C_FIELD(arg0, M2C_UNK32 *, 0x64) = 0;
        M2C_FIELD(arg0, s32 *, 0x68) = 1;
        temp_f0 = M2C_FIELD(arg0, M2C_UNK32 *, 0x64);
        M2C_FIELD(arg0, M2C_UNK32 *, 0x4C) = temp_f0;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x40) = temp_f0;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x44) = temp_f0;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x48) = temp_f0;
        return 1;
    }
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x68) = 1;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x48) = 0xC4138000;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x64) = 0xC4138000;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x40) = 0xC4138000;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x44) = 0;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x4C) = 0;
        return 1;
    }
    return 0;
}

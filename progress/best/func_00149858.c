/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern M2C_UNK func_0032DE18;

void func_00149858(s64 arg1) {
    s32 temp_5;

    temp_5 = ((s64) (arg1 << 0x20) >> 0x20) + 1;
    M2C_FIELD(&func_0032DE18, s32 *, 0xE28) = temp_5;
    if (temp_5 == 1) {
        M2C_FIELD(&func_0032DE18, s32 *, 0xE2C) = 2;
        return;
    }
    M2C_FIELD(&func_0032DE18, s32 *, 0xE2C) = 1;
}

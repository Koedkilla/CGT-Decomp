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

s32 func_00388418(void *arg0, s32 arg1) {
    u16 temp_3;
    u32 temp_6;

    if ((arg1 == 0) || (temp_3 = M2C_FIELD(arg0, u16 *, 2), temp_6 = temp_3 & 0xFFFF, ((temp_6 < 0xAU) == 0))) {
        return 0xFFFF;
    }
    M2C_FIELD(arg0, u16 *, 2) = (u16) (temp_3 + 1);
    M2C_FIELD(((temp_6 * 0x30) + arg0), s32 *, 0x140) = arg1;
    return (M2C_FIELD(arg0, u16 *, 2) - 1) & 0xFFFF;
}

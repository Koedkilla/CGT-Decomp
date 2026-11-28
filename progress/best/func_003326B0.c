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

M2C_UNK func_00332738(void *, s32, M2C_UNK);        /* extern */

void func_003326B0(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_5;

    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xA0) = -1;
    temp_3 = M2C_FIELD(arg0, s32 *, 0xB4);
    temp_5 = ~(1 << arg1);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) ((temp_3 & ~0xF) | (temp_3 & 0xF & temp_5));
    func_00332738((arg1 * 0x28) + arg0, temp_5, -0x10);
    if (M2C_FIELD(arg0, s32 *, 0xB0) == -1) {
        M2C_FIELD(arg0, s32 *, 0xB0) = arg1;
    }
}

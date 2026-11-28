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

s16 func_003891C8(s32, void *);                     /* extern */

void func_0012F760(void *arg0, s32 arg1) {
    s16 temp_2;

    if (arg1 == 0) {
        if (M2C_FIELD(arg0, u16 *, 0x134) & 2) {
            M2C_FIELD(arg0, u16 *, 0x134) = 0U;
        }
        M2C_FIELD(arg0, s32 *, 0x138) = 0;
        M2C_FIELD(arg0, s16 *, 0x13C) = 0xFFFF;
        return;
    }
    temp_2 = func_003891C8(arg1, arg0);
    if (temp_2 != 0xFFFF) {
        M2C_FIELD(arg0, s32 *, 0x138) = arg1;
        M2C_FIELD(arg0, s16 *, 0x13C) = temp_2;
        M2C_FIELD(arg0, u16 *, 0x134) = (u16) ((M2C_FIELD(arg0, u16 *, 0xF2) & 3) ? 0x12U : 2U);
    }
}

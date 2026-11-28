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

extern M2C_UNK D_F967F0;

void func_00113FC0(s32 *arg0, s32 *arg1, s32 *arg2) {
    *arg0 = (s32) M2C_FIELD(&D_F967F0, u16 *, 0xC2);
    *arg1 = (s32) M2C_FIELD(&D_F967F0, u16 *, 0xC4);
    *arg2 = (s32) M2C_FIELD(&D_F967F0, u16 *, 0xC6);
}

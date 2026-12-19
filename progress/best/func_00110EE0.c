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

extern M2C_UNK D_F413A0;

void func_00110EE0(s32 arg0, s32 arg1) {
    M2C_FIELD(&D_F413A0, s32 *, 0x84) = (s32) (arg1 * 0x10);
    M2C_FIELD(&D_F413A0, s32 *, 0x80) = (s32) (arg0 * 0x10);
}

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

extern M2C_UNK D_007AA6A0;

void func_00468160(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E780) = arg0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E7A0) = 1;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E784) = arg1;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E78C) = arg2;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E790) = arg3;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E794) = arg4;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E798) = arg5;
}

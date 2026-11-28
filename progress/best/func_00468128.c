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

void func_00468128(void) {
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E7A0) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E780) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E784) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E78C) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E790) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E794) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E798) = 0;
}

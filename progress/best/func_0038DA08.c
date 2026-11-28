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

extern f32 D_00608148;

void func_0038DA08(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x2A) = 0xFFFF;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) D_00608148;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) D_00608148;
    M2C_FIELD(arg0, s16 *, 0x28) = 0xFFFF;
    M2C_FIELD(arg0, s16 *, 0x2C) = 0;
}

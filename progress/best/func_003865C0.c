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

void func_003865C0(void *arg0) {
    M2C_FIELD(arg0, s64 *, 0) = (s64) (M2C_FIELD(arg0, s64 *, 0) | 0x40000000);
    M2C_FIELD(arg0, s64 *, 0) = 0x14;
    M2C_FIELD(arg0, s8 *, 1) = 0x28;
    M2C_FIELD(arg0, f32 *, 0x24) = 90.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 50.0f;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s64 *, 0) = (s64) ((((((M2C_FIELD(arg0, s64 *, 0) & 0xFFEFFFFF & 0xFFDFFFFF & 0xFFFCFFFF) | 0x10000) & 0xFFF3FFFF) | 0x40000) & 0xFEFFFFFF & 0xFF7FFFFF & 0xFFBFFFFF & 0xDFFFFFFF & ((0xBFFFFFFF * 2) | 1) & 0xF9FFFFFF & 0xF7FFFFFF) | 0x10000000);
}

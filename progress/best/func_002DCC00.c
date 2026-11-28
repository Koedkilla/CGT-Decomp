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

void func_002DCC00(s32 arg0, void *arg1) {
    s64 temp_3;

    temp_3 = M2C_FIELD(arg1, s64 *, 0xC8);
    M2C_FIELD(arg1, s32 *, 0xE4) = arg0;
    M2C_FIELD(arg1, f32 *, 8) = 5.0f;
    M2C_FIELD(arg1, s64 *, 0xC8) = (s64) ((temp_3 & ((((0xF000 << 0x20) | 0xFFFF) << 0x10) | 0xFFFF)) | ((((temp_3 >> 0x20) & 0x0FFFFFFF) | 0xA) << 0x20));
}

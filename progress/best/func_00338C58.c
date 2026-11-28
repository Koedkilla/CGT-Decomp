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

extern void *D_0055F998;

void func_00338C58(void *arg0, f32 fparg0) {
    s64 temp_4;

    M2C_FIELD(arg0, f32 *, 0xA8) = fparg0;
    if (fparg0 != 100.0f) {
        temp_4 = M2C_FIELD(arg0, s64 *, 0xC8);
        M2C_FIELD(arg0, s64 *, 0xC8) = (s64) ((temp_4 & ((((0xF000 << 0x20) | 0xFFFF) << 0x10) | 0xFFFF)) | ((((temp_4 >> 0x20) & 0x0FFFFFFF) | 0x400) << 0x20));
    }
    M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0xA8) * M2C_FIELD(D_0055F998, f32 *, 0x44));
}

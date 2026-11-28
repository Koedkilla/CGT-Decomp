/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0039E770();                            /* extern */
M2C_UNK func_003A4490();                            /* extern */
M2C_UNK func_003BA990();                            /* extern */
extern M2C_UNK D_00652FD0;

void func_0039E6C8(void) {
    if (M2C_FIELD(&D_00652FD0, s32 *, 0) == 0) {
        func_003A4490();
        func_003BA990();
        func_0039E770();
        M2C_FIELD(&D_00652FD0, f32 *, 0x20) = 1.0f;
        M2C_FIELD(&D_00652FD0, f32 *, 0x24) = 2.0f;
    }
    M2C_FIELD(&D_00652FD0, s32 *, 0) = (s32) (M2C_FIELD(&D_00652FD0, s32 *, 0) + 1);
}

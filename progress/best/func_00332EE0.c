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

M2C_UNK func_00331E68(M2C_UNK *);                   /* extern */
extern M2C_UNK D_0063D058;
extern M2C_UNK D_0063D110;

void func_00332EE0(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            func_00331E68(&D_0063D058);
            M2C_FIELD(&D_0063D110, f32 *, 0) = 0.8f;
            M2C_FIELD(&D_0063D110, f32 *, 8) = 0.4f;
            M2C_FIELD(&D_0063D110, f32 *, 0xC) = 1.0f;
            M2C_FIELD(&D_0063D110, f32 *, 4) = 0.6f;
        }
    }
}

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

void func_004B4E30(void *arg0, void *arg1) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = temp_2;
    if (temp_2 > 0) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
    } else if (temp_2 < -0x2710) {
        M2C_FIELD(arg0, s32 *, 0) = -0x2710;
    }
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((M2C_FIELD(arg1, f32 *, 4) + M2C_FIELD(arg0, f32 *, 4)) * 0.5f);
    temp_2_2 = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 8) = temp_2_2;
    if (temp_2_2 > 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    } else if (temp_2_2 < -0x2710) {
        M2C_FIELD(arg0, s32 *, 8) = -0x2710;
    }
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) ((M2C_FIELD(arg1, f32 *, 0xC) + M2C_FIELD(arg0, f32 *, 0xC)) * 0.5f);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) ((M2C_FIELD(arg1, f32 *, 0x10) + M2C_FIELD(arg0, f32 *, 0x10)) * 0.5f);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) ((M2C_FIELD(arg1, f32 *, 0x14) + M2C_FIELD(arg0, f32 *, 0x14)) * 0.5f);
}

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

void func_00354F30(void *arg0, s32 arg1) {
    f32 var_f1;

    M2C_FIELD(arg0, s32 *, 0) = 4;
    M2C_FIELD(arg0, s32 *, 4) = 0x802FFF2F;
    M2C_FIELD(arg0, f32 *, 0xC) = 0.08f;
    M2C_FIELD(arg0, f32 *, 0x20) = 0.2f;
    M2C_FIELD(arg0, f32 *, 0x18) = 0.03333333f;
    M2C_FIELD(arg0, f32 *, 0x1C) = 1.33333f;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    if (arg1 == 0) {
        var_f1 = 1.0f;
    } else {
        var_f1 = 1.25f;
    }
    M2C_FIELD(arg0, f32 *, 0x10) = 0.5f;
    M2C_FIELD(arg0, f32 *, 0x14) = var_f1;
}

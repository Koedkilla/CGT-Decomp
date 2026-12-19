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

extern M2C_UNK D_007AA6A0;

void func_00468F00(void *arg0) {
    s32 var_2;
    s32 var_5;

    var_5 = 0;
    M2C_FIELD(arg0, void **, 0) = (void *) M2C_FIELD(&D_007AA6A0, void **, 0x10);
    M2C_FIELD(&D_007AA6A0, void **, 0x10) = arg0;
    var_2 = 0 * 4;
    do {
        var_5 += 1;
        M2C_FIELD((arg0 + var_2), s32 *, 0x14) = 0;
        var_2 = var_5 * 4;
    } while (var_5 < 0x45);
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, f32 *, 0x12C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, f32 *, 0x128) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
}

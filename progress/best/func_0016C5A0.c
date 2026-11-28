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

extern M2C_UNK D_F66E10;

f32 func_0016C5A0(u32 arg0) {
    f32 var_f0;
    s32 var_2_2;
    s32 var_3;
    u32 var_2;
    u32 var_4;
    u32 var_5;

    var_4 = arg0;
    var_5 = var_4 >> 0x1F;
    if (var_5 != 0) {
        var_4 = (u32) -(s32) var_4;
    }
    var_2 = var_4;
    if ((s32) var_4 < 0) {
        var_2 = var_4 + 0xFFFF;
    }
    var_3 = var_4 - (((s32) var_2 >> 0x10) << 0x10);
    var_2_2 = var_3 < 0x4000;
    if (var_3 > 0x7FFF) {
        var_5 = var_5 == 0;
        var_3 -= 0x8000;
        var_2_2 = var_3 < 0x4000;
    }
    if (var_2_2 == 0) {
        var_3 = 0x8000 - var_3;
    }
    var_f0 = *((var_3 * 4) + &D_F66E10);
    if (var_5 != 0) {
        var_f0 = -var_f0;
    }
    return var_f0;
}

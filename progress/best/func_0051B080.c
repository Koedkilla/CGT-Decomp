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

void func_0051B080(void *arg0) {
    s32 *var_2_3;
    s32 *var_2_4;
    s32 *var_6;
    s32 var_5;
    s32 var_5_2;
    s32 var_5_3;
    s32 var_5_4;
    s64 *var_2;
    s64 *var_2_2;
    s64 *var_3;

    M2C_FIELD(arg0, s64 *, 0x20) = 0x3C;
    var_5 = 0x1D;
    M2C_FIELD(arg0, s64 *, 0) = 0x3C;
    M2C_FIELD(arg0, s64 *, 0x10) = 0;
    M2C_FIELD(arg0, s64 *, 0x18) = 0;
    M2C_FIELD(arg0, s64 *, 0x28) = 0;
    M2C_FIELD(arg0, s64 *, 8) = 1;
    var_2 = arg0 + 0x118;
    do {
        var_5 -= 1;
        *var_2 = 0;
        var_2 -= 8;
    } while (var_5 >= 0);
    var_3 = arg0 + 0x138;
    var_2_2 = arg0 + 0x120;
    var_5_2 = 2;
    do {
        var_5_2 -= 1;
        *var_2_2 = 0;
        *var_3 = 0;
        var_3 += 8;
        var_2_2 += 8;
    } while (var_5_2 >= 0);
    var_5_3 = 0x167;
    var_2_3 = arg0 + 0x6EC;
    do {
        var_5_3 -= 1;
        *var_2_3 = 0;
        var_2_3 -= 4;
    } while (var_5_3 >= 0);
    M2C_FIELD(arg0, s64 *, 0x740) = 1;
    M2C_FIELD(arg0, f32 *, 0x708) = 1.0f;
    var_6 = arg0 + 8 + 0x9E0;
    M2C_FIELD(arg0, s64 *, 0x748) = 0;
    var_5_4 = 0xA5;
    M2C_FIELD(arg0, s64 *, 0x6F0) = 0xB4;
    var_2_4 = arg0 + 0x750;
    do {
        var_5_4 -= 1;
        *var_2_4 = 0;
        *var_6 = 0;
        var_6 += 4;
        var_2_4 += 4;
    } while (var_5_4 >= 0);
    M2C_FIELD(arg0, s64 *, 0xCB8) = 0xA;
    M2C_FIELD(arg0, s64 *, 0xCB0) = 0xB4;
    M2C_FIELD(arg0, s32 *, 0xC80) = 0;
    M2C_FIELD(arg0, s32 *, 0xC84) = 0;
    M2C_FIELD(arg0, s32 *, 0xC88) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8C) = 0;
    M2C_FIELD(arg0, s32 *, 0xC90) = 0;
    M2C_FIELD(arg0, s32 *, 0xC94) = 0;
    M2C_FIELD(arg0, s32 *, 0xC98) = 0;
    M2C_FIELD(arg0, s32 *, 0xC9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xCA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xCA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xCA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCAC) = 0;
}

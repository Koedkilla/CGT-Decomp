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

void func_0051ADF8(void *arg0) {
    s32 *var_2_2;
    s32 *var_2_3;
    s32 *var_2_6;
    s32 *var_2_7;
    s32 *var_2_8;
    s32 *var_2_9;
    s32 *var_7;
    s32 var_5;
    s32 var_5_10;
    s32 var_5_11;
    s32 var_5_2;
    s32 var_5_3;
    s32 var_5_4;
    s32 var_5_5;
    s32 var_5_6;
    s32 var_5_7;
    s32 var_5_8;
    s32 var_5_9;
    s64 *var_2_10;
    s64 *var_2_4;
    s64 *var_2_5;
    void *temp_8;
    void *var_2;

    var_5 = 0x21B;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    var_2 = arg0 + 0x880;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    do {
        var_5 -= 1;
        M2C_FIELD(var_2, s32 *, -0x870) = 0;
        M2C_FIELD(var_2, s32 *, 0) = 0;
        var_2 += 4;
    } while (var_5 >= 0);
    var_5_2 = 0x2B7;
    var_2_2 = arg0 + 0x1BCC;
    do {
        var_5_2 -= 1;
        *var_2_2 = 0;
        var_2_2 -= 4;
    } while (var_5_2 >= 0);
    var_5_3 = 0x137;
    var_2_3 = arg0 + 0x20AC;
    do {
        var_5_3 -= 1;
        *var_2_3 = 0;
        var_2_3 -= 4;
    } while (var_5_3 >= 0);
    M2C_FIELD(arg0, s32 *, 0x20B0) = 0;
    M2C_FIELD(arg0, s64 *, 0x2108) = 1;
    var_2_4 = arg0 + 0x2120;
    var_5_4 = 2;
    do {
        var_5_4 -= 1;
        *var_2_4 = 0;
        var_2_4 -= 8;
    } while (var_5_4 >= 0);
    M2C_FIELD(arg0, s64 *, 0x2180) = 0x1CE;
    temp_8 = arg0 + 8;
    M2C_FIELD(arg0, s64 *, 0x2150) = 0x1CE;
    var_5_5 = 7;
    M2C_FIELD(arg0, s64 *, 0x2178) = 0x133;
    M2C_FIELD(arg0, s64 *, 0x2148) = 0x133;
    var_2_5 = arg0 + 0x21C0;
    do {
        var_5_5 -= 1;
        *var_2_5 = 0;
        var_2_5 -= 8;
    } while (var_5_5 >= 0);
    var_5_6 = 2;
    var_2_6 = temp_8 + 0x21C8;
    do {
        var_5_6 -= 1;
        *var_2_6 = 0;
        var_2_6 -= 4;
    } while (var_5_6 >= 0);
    var_5_7 = 0x1D;
    var_2_7 = arg0 + 0x2248;
    do {
        var_5_7 -= 1;
        *var_2_7 = 0;
        var_2_7 -= 4;
    } while (var_5_7 >= 0);
    M2C_FIELD(arg0, s32 *, 0x224C) = 0;
    var_5_8 = 0xF;
    M2C_FIELD(arg0, f32 *, 0x2254) = 1.0f;
    var_2_8 = arg0 + 0x2298;
    M2C_FIELD(arg0, s32 *, 0x2250) = 0;
    do {
        var_5_8 -= 1;
        *var_2_8 = 0;
        var_2_8 -= 4;
    } while (var_5_8 >= 0);
    M2C_FIELD(arg0, s64 *, 0x22A8) = 9;
    M2C_FIELD(arg0, f32 *, 0x22C0) = 20.0f;
    var_5_9 = 5;
    M2C_FIELD(arg0, s32 *, 0x229C) = 0;
    M2C_FIELD(arg0, s64 *, 0x22B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x22C8) = 0;
    M2C_FIELD(arg0, s64 *, 0x22A0) = 1;
    var_2_9 = arg0 + 0xC + 0x22D4;
    do {
        var_5_9 -= 1;
        *var_2_9 = 0;
        var_2_9 -= 4;
    } while (var_5_9 >= 0);
    M2C_FIELD(arg0, s64 *, 0x22F8) = 0xBB8;
    var_5_10 = 0x3B;
    M2C_FIELD(arg0, s64 *, 0x2310) = 0xBB;
    var_7 = temp_8 + 0x240C;
    M2C_FIELD(arg0, s64 *, 0x2320) = 0x5D;
    M2C_FIELD(arg0, f32 *, 0x22C4) = 1024.0f;
    M2C_FIELD(arg0, s64 *, 0x22E8) = 0xBB8;
    M2C_FIELD(arg0, s64 *, 0x2300) = 0xBB;
    M2C_FIELD(arg0, s64 *, 0x2308) = 0xBB;
    M2C_FIELD(arg0, s64 *, 0x22F0) = 0x5D;
    M2C_FIELD(arg0, s64 *, 0x2318) = 0x5D;
    do {
        var_5_10 -= 1;
        *var_7 = 0;
        var_7 -= 4;
    } while (var_5_10 >= 0);
    var_2_10 = temp_8 + 0x27C8;
    var_5_11 = 0x77;
    do {
        var_5_11 -= 1;
        *var_2_10 = 0;
        var_2_10 -= 8;
    } while (var_5_11 >= 0);
    M2C_FIELD(arg0, s64 *, 0x27F8) = 0xA;
    M2C_FIELD(arg0, s64 *, 0x27F0) = 0xB4;
    M2C_FIELD(arg0, s64 *, 0x27D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x27E0) = 0;
    M2C_FIELD(arg0, s64 *, 0x27E8) = 0;
}

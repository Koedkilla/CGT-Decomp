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

M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_004105B0(void *arg0) {
    s32 var_2;
    s32 var_3;
    s32 var_3_4;
    u32 var_17;
    u32 var_4;
    u32 var_4_2;
    void *temp_2;
    void *var_3_2;
    void *var_3_3;

    var_3 = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s8 *, 0xA1) = 0;
    M2C_FIELD(arg0, s8 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    var_2 = 0 * 4;
    do {
        var_3 += 1;
        M2C_FIELD((arg0 + var_2), s32 *, 0x50) = 0;
        var_2 = var_3 * 4;
    } while (var_3 < 5);
    var_17 = 0;
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        do {
            func_004C7374(M2C_FIELD(arg0, s32 *, 8) + (var_17 * 0x150), 0, 0x150);
            var_17 = (var_17 + 1) & 0xFF;
        } while (var_17 < (u8) M2C_FIELD(arg0, u8 *, 4));
    }
    M2C_FIELD(arg0, s8 *, 0xA8) = 0xFF;
    var_4 = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 1;
    M2C_FIELD(arg0, s8 *, 0x2C) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x64) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x65) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x2D) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x66) = 0xFF;
    var_3_2 = arg0;
    do {
        var_4 += 1;
        M2C_FIELD(var_3_2, s8 *, 0x20) = 0xFF;
        var_3_2 = arg0 + var_4;
    } while (var_4 < 3U);
    var_4_2 = 0;
    var_3_3 = arg0;
    do {
        var_4_2 += 1;
        M2C_FIELD(var_3_3, s8 *, 0x1C) = 0xFF;
        var_3_3 = arg0 + var_4_2;
    } while (var_4_2 < 4U);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    var_3_4 = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    do {
        temp_2 = arg0 + (var_3_4 * 4);
        var_3_4 += 1;
        M2C_FIELD(temp_2, s32 *, 0xEC) = 0;
    } while (var_3_4 < 2);
}

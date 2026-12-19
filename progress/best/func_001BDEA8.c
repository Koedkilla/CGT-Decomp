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

extern s32 D_0062DA0C;
extern s32 D_0062DA14;
extern s32 D_0062DA18;
extern s32 D_0062DA20;
extern s32 D_0062DA24;
extern s32 D_0062DA28;
extern s32 D_0062DA2C;
extern s32 D_0062DA30;
extern u32 D_0062ED78;
extern u32 D_0062ED7C;
extern u32 D_0062ED80;
extern u32 D_0062ED88;
extern u32 D_0062ED8C;
extern u32 D_0062ED90;
extern u32 D_0062ED94;
extern u32 D_0062ED98;
extern void *D_0062EDD4;
extern void *D_0062EDD8;
extern s32 D_00643718;
extern u32 D_0064371C;

void func_001BDEA8(void) {
    s32 temp_4;
    s32 temp_4_2;
    s32 var_4;
    s32 var_4_2;
    s32 var_4_3;
    s32 var_4_4;
    s32 var_4_5;
    s32 var_4_6;
    s32 var_4_7;
    s32 var_4_8;
    s32 var_8;
    u32 var_5;
    u32 var_5_2;
    u32 var_5_3;
    u32 var_5_4;
    u32 var_5_5;
    u32 var_5_6;
    u32 var_5_7;
    u32 var_5_8;
    u32 var_5_9;

    var_5 = 0;
    if (D_0062ED80 != 0) {
        var_4 = 0;
        do {
            var_5 += 1;
            M2C_FIELD((var_4 + D_0062DA18), s32 *, 0xA4) = 0;
            M2C_FIELD((var_4 + D_0062DA18), s32 *, 0xA8) = 0;
            M2C_FIELD((var_4 + D_0062DA18), s32 *, 0xB0) = 0;
            var_4 += 0xB4;
        } while (var_5 < (u32) D_0062ED80);
    }
    var_5_2 = 0;
    if (D_0062ED88 != 0) {
        var_4_2 = 0;
        do {
            var_5_2 += 1;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x5BC) = 0;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x5C0) = 0;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x600) = 0;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x5FC) = 0;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x604) = 0;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x608) = 0;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x60C) = 0;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x610) = 0;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x614) = 0;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x618) = 0;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x61C) = 0;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x5F4) = 0;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x620) = 0x114;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x624) = 0x114;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x628) = 0x114;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x62C) = 0x114;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x630) = 0x114;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x634) = 0x114;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x638) = 0x114;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x63C) = 0x114;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x640) = 0x114;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x644) = 0x114;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x648) = 0x114;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x64C) = 0x114;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x650) = 0x114;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x654) = 0x114;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x658) = 0x114;
            M2C_FIELD((var_4_2 + D_0062DA20), s32 *, 0x65C) = 0x114;
            var_4_2 += 0x670;
        } while (var_5_2 < (u32) D_0062ED88);
    }
    var_5_3 = 0;
    if (D_0062ED78 != 0) {
        var_4_3 = 0;
        do {
            var_5_3 += 1;
            M2C_FIELD((var_4_3 + D_0062DA0C), s32 *, 0x2B4) = 0;
            M2C_FIELD((var_4_3 + D_0062DA0C), s32 *, 0x2B8) = 0;
            var_4_3 += 0x2C0;
        } while (var_5_3 < (u32) D_0062ED78);
    }
    var_5_4 = 0;
    if (D_0062ED7C != 0) {
        var_4_4 = 0 * 0x900;
        do {
            var_8 = 0;
            M2C_FIELD((var_4_4 + D_0062DA14), s32 *, 0x8AC) = 0;
            M2C_FIELD((var_4_4 + D_0062DA14), s32 *, 0x8B0) = 0;
            M2C_FIELD((var_4_4 + D_0062DA14), s32 *, 0x8F8) = 0;
            M2C_FIELD((var_4_4 + D_0062DA14), s32 *, 0x8FC) = 0;
            M2C_FIELD((var_4_4 + D_0062DA14), s32 *, 0x8B4) = 0;
loop_12:
            temp_4 = var_8 * 4;
            var_8 += 1;
            M2C_FIELD((var_4_4 + D_0062DA14 + temp_4), s32 *, 0x8B8) = 0x114;
            M2C_FIELD((var_4_4 + D_0062DA14 + temp_4), s32 *, 0x8D8) = 0x114;
            if (var_8 < 8) {
                goto loop_12;
            }
            var_5_4 += 1;
            var_4_4 = var_5_4 * 0x900;
        } while (var_5_4 < (u32) D_0062ED7C);
    }
    var_5_5 = 0;
    if (D_0062ED8C != 0) {
        var_4_5 = 0;
        do {
            var_5_5 += 1;
            M2C_FIELD((var_4_5 + D_0062DA28), s32 *, 0xA8) = 0;
            M2C_FIELD((var_4_5 + D_0062DA28), s32 *, 0xAC) = 0;
            M2C_FIELD((var_4_5 + D_0062DA28), s32 *, 0xB4) = 0;
            var_4_5 += 0xB8;
        } while (var_5_5 < (u32) D_0062ED8C);
    }
    var_5_6 = 0;
    if (D_0062ED94 != 0) {
        var_4_6 = 0;
        do {
            var_5_6 += 1;
            M2C_FIELD((var_4_6 + D_0062DA2C), s32 *, 0xA4) = 0;
            M2C_FIELD((var_4_6 + D_0062DA2C), s32 *, 0xA8) = 0;
            var_4_6 += 0xE0;
        } while (var_5_6 < (u32) D_0062ED94);
    }
    var_5_7 = 0;
    if (D_0062ED98 != 0) {
        var_4_7 = 0;
        do {
            var_5_7 += 1;
            M2C_FIELD((var_4_7 + D_0062DA30), s32 *, 0xC0) = 0;
            M2C_FIELD((var_4_7 + D_0062DA30), s32 *, 0xC4) = 0;
            var_4_7 += 0xD0;
        } while (var_5_7 < (u32) D_0062ED98);
    }
    var_5_8 = 0;
    if (D_0062ED90 != 0) {
        do {
            temp_4_2 = var_5_8 << 8;
            var_5_8 += 1;
            M2C_FIELD((temp_4_2 + D_0062DA24), s32 *, 0xEC) = 0;
            M2C_FIELD((temp_4_2 + D_0062DA24), s32 *, 0xF0) = 0;
            M2C_FIELD((temp_4_2 + D_0062DA24), s32 *, 0xF8) = 0;
        } while (var_5_8 < (u32) D_0062ED90);
    }
    var_5_9 = 0;
    if (D_0064371C != 0) {
        var_4_8 = 0;
        do {
            var_5_9 += 1;
            M2C_FIELD((var_4_8 + D_00643718), s32 *, 0x50) = 0;
            M2C_FIELD((var_4_8 + D_00643718), s32 *, 0x54) = 0;
            var_4_8 += 0x90;
        } while (var_5_9 < (u32) D_0064371C);
    }
    M2C_FIELD(D_0062EDD4, s32 *, 0x5BC) = 0;
    M2C_FIELD(D_0062EDD4, s32 *, 0x5C0) = 0;
    M2C_FIELD(D_0062EDD8, s32 *, 0x5BC) = 0;
    M2C_FIELD(D_0062EDD8, s32 *, 0x5C0) = 0;
}

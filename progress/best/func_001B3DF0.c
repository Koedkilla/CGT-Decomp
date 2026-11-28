/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_001B40FC();                             /* extern */
M2C_UNK func_004BD8B8();                         /* extern */
extern s32 D_0062DA08;
extern s32 D_0062DA0C;
extern s32 D_0062DA10;
extern s32 D_0062DA14;
extern s32 D_0062DA18;
extern s32 D_0062DA1C;
extern s32 D_0062DA20;
extern s32 D_0062DA24;
extern s32 D_0062DA28;
extern s32 D_0062DA2C;
extern s32 D_0062DA30;
extern s32 D_0062DA34;
extern s32 D_0062DA38;
extern s32 D_0062DA3C;
extern s32 D_0062DA40;
extern M2C_UNK D_0062DA48;
extern s32 D_0062ED6C;
extern u32 D_0062ED78;
extern u32 D_0062ED7C;
extern u32 D_0062ED80;
extern u32 D_0062ED88;
extern u32 D_0062ED8C;
extern u32 D_0062ED90;
extern u32 D_0062ED94;
extern u32 D_0062ED98;
extern u32 D_0062ED9C;
extern u32 D_0062EDD0;
extern s32 D_0062EDD4;
extern s32 D_0062EDD8;
extern s32 D_0062F048;
extern s32 D_00643718;
extern u32 D_0064371C;

s32 func_001B3DF0(void) {
    s32 *var_16_10;
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_10;
    s32 temp_4_11;
    s32 temp_4_12;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 temp_4_8;
    s32 temp_4_9;
    s32 var_16;
    s32 var_16_11;
    s32 var_16_2;
    s32 var_16_3;
    s32 var_16_4;
    s32 var_16_5;
    s32 var_16_6;
    s32 var_16_7;
    s32 var_16_8;
    s32 var_16_9;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 var_17;
    u32 var_17_10;
    u32 var_17_11;
    u32 var_17_12;
    u32 var_17_2;
    u32 var_17_3;
    u32 var_17_4;
    u32 var_17_5;
    u32 var_17_6;
    u32 var_17_7;
    u32 var_17_8;
    u32 var_17_9;
    u32 var_18;

    if (D_0062DA08 != 0) {
        func_004BD8B8(D_0062DA08);
    }
    if (D_0062DA10 != 0) {
        func_004BD8B8(D_0062DA10);
    }
    var_17 = 0;
    if (D_0062ED78 != 0) {
        var_16 = 0;
        do {
            temp_4_2 = M2C_FIELD((var_16 + D_0062DA0C), s32 *, 4);
            if (temp_4_2 != 0) {
                func_004BD8B8(temp_4_2);
            }
            var_17 += 1;
            var_16 += 0x2C0;
        } while (var_17 < (u32) D_0062ED78);
    }
    temp_2 = D_0062ED7C;
    if (D_0062DA0C != 0) {
        func_004BD8B8(D_0062DA0C);
    }
    var_17_2 = 0;
    if (temp_2 != 0) {
        var_16_2 = 0;
        do {
            temp_4_3 = M2C_FIELD((var_16_2 + D_0062DA14), s32 *, 4);
            temp_2_2 = D_0062ED7C;
            if (temp_4_3 != 0) {
                func_004BD8B8(temp_4_3);
            }
            var_17_2 += 1;
            var_16_2 += 0x900;
        } while (var_17_2 < temp_2_2);
    }
    temp_2_3 = D_0062ED88;
    if (D_0062DA14 != 0) {
        func_004BD8B8(D_0062DA14);
    }
    var_17_3 = 0;
    if (temp_2_3 != 0) {
        var_16_3 = 0;
        do {
            temp_4_4 = M2C_FIELD((var_16_3 + D_0062DA20), s32 *, 4);
            temp_2_4 = D_0062ED88;
            if (temp_4_4 != 0) {
                func_004BD8B8(temp_4_4);
            }
            var_17_3 += 1;
            var_16_3 += 0x670;
        } while (var_17_3 < temp_2_4);
    }
    if (D_0062DA20 != 0) {
        func_004BD8B8(D_0062DA20);
    }
    temp_2_5 = D_0062ED90;
    if (D_0062DA1C != 0) {
        func_004BD8B8(D_0062DA1C);
    }
    var_17_4 = 0;
    if (temp_2_5 != 0) {
        temp_3 = D_0062DA24;
        do {
            temp_4_5 = M2C_FIELD(((var_17_4 << 8) + temp_3), s32 *, 4);
            temp_2_6 = D_0062ED90;
            if (temp_4_5 != 0) {
                func_004BD8B8(temp_4_5);
            }
            var_17_4 += 1;
        } while (var_17_4 < temp_2_6);
    }
    if (D_0062DA24 != 0) {
        func_004BD8B8(D_0062DA24);
    }
    if (D_0062F048 != 0) {
        func_004BD8B8(D_0062F048);
    }
    var_17_5 = 0;
    if (D_0062ED8C != 0) {
        var_16_4 = 0;
        do {
            temp_4_6 = M2C_FIELD((var_16_4 + D_0062DA28), s32 *, 4);
            if (temp_4_6 != 0) {
                func_004BD8B8(temp_4_6);
            }
            var_17_5 += 1;
            var_16_4 += 0xB8;
        } while (var_17_5 < (u32) D_0062ED8C);
    }
    if (D_0062DA28 != 0) {
        func_004BD8B8(D_0062DA28);
    }
    var_17_6 = 0;
    if (D_0062ED80 != 0) {
        var_16_5 = 0;
        do {
            temp_4_7 = M2C_FIELD((var_16_5 + D_0062DA18), s32 *, 4);
            if (temp_4_7 != 0) {
                func_004BD8B8(temp_4_7);
            }
            var_17_6 += 1;
            var_16_5 += 0xB4;
        } while (var_17_6 < (u32) D_0062ED80);
    }
    if (D_0062DA18 != 0) {
        func_004BD8B8(D_0062DA18);
    }
    var_17_7 = 0;
    if (D_0062ED94 != 0) {
        var_16_6 = 0;
loop_52:
        temp_4 = M2C_FIELD((var_16_6 + D_0062DA2C), s32 *, 4);
        if (temp_4 != 0) {
            func_004BD8B8(temp_4);
            var_17_7 += 1;
            var_16_6 += 0xE0;
            if (var_17_7 >= (u32) D_0062ED94) {
                goto block_54;
            }
            goto loop_52;
        }
        return func_001B40FC();
    }
block_54:
    if (D_0062DA2C != 0) {
        func_004BD8B8(D_0062DA2C);
    }
    var_17_8 = 0;
    if (D_0062ED98 != 0) {
        var_16_7 = 0;
        do {
            temp_4_8 = M2C_FIELD((var_16_7 + D_0062DA30), s32 *, 4);
            if (temp_4_8 != 0) {
                func_004BD8B8(temp_4_8);
            }
            var_17_8 += 1;
            var_16_7 += 0xD0;
        } while (var_17_8 < (u32) D_0062ED98);
    }
    if (D_0062DA30 != 0) {
        func_004BD8B8(D_0062DA30);
    }
    var_17_9 = 0;
    if (D_0064371C != 0) {
        var_16_8 = 0;
        do {
            temp_4_9 = M2C_FIELD((var_16_8 + D_00643718), s32 *, 4);
            if (temp_4_9 != 0) {
                func_004BD8B8(temp_4_9);
            }
            var_17_9 += 1;
            var_16_8 += 0x90;
        } while (var_17_9 < (u32) D_0064371C);
    }
    if (D_00643718 != 0) {
        func_004BD8B8(D_00643718);
    }
    var_17_10 = 0;
    if (D_0062ED9C != 0) {
        var_16_9 = 0;
        do {
            temp_4_10 = M2C_FIELD((var_16_9 + D_0062DA34), s32 *, 4);
            if (temp_4_10 != 0) {
                func_004BD8B8(temp_4_10);
            }
            var_17_10 += 1;
            var_16_9 += 0x110;
        } while (var_17_10 < (u32) D_0062ED9C);
    }
    if (D_0062DA34 != 0) {
        func_004BD8B8(D_0062DA34);
    }
    if (D_0062DA38 != 0) {
        func_004BD8B8(D_0062DA38);
    }
    if (D_0062DA3C != 0) {
        func_004BD8B8(D_0062DA3C);
    }
    if (D_0062DA40 != 0) {
        func_004BD8B8(D_0062DA40);
    }
    var_17_11 = 0;
    var_2 = 0 * 0x10;
    do {
        var_18 = 0;
        var_16_10 = var_2 + &D_0062DA48;
        var_17_11 += 1;
loop_85:
        temp_4_11 = *var_16_10;
        var_18 += 1;
        if (temp_4_11 != 0) {
            func_004BD8B8(temp_4_11);
        }
        var_16_10 += 4;
        if (var_18 < 4U) {
            goto loop_85;
        }
        var_2 = var_17_11 * 0x10;
    } while (var_17_11 < 2U);
    var_17_12 = 0;
    if (D_0062EDD0 != 0) {
        var_16_11 = 0;
        do {
            temp_4_12 = M2C_FIELD((var_16_11 + D_0062ED6C), s32 *, 8);
            if (temp_4_12 != 0) {
                func_004BD8B8(temp_4_12);
            }
            var_17_12 += 1;
            var_16_11 += 0xC;
        } while (var_17_12 < (u32) D_0062EDD0);
    }
    if (D_0062ED6C != 0) {
        func_004BD8B8(D_0062ED6C);
    }
    D_0062EDD4 = 0;
    D_0062EDD8 = 0;
    return 1;
}

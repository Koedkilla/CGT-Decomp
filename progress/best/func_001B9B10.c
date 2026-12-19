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

s32 func_004C6318(s32);                             /* extern */
extern s32 D_0062DA0C;
extern s32 D_0062DA14;
extern s32 D_0062DA18;
extern s32 D_0062DA20;
extern s32 D_0062DA24;
extern s32 D_0062DA28;
extern s32 D_0062DA2C;
extern s32 D_0062DA30;
extern s32 D_0062DA34;
extern u32 D_0062ED78;
extern u32 D_0062ED7C;
extern u32 D_0062ED80;
extern u32 D_0062ED88;
extern u32 D_0062ED8C;
extern u32 D_0062ED90;
extern u32 D_0062ED94;
extern u32 D_0062ED98;
extern u32 D_0062ED9C;

s32 func_001B9B10(s32 arg0, s32 arg1) {
    s32 *var_4;
    s32 temp_17;
    s32 temp_2;
    s32 var_16_2;
    s32 var_18;
    s32 var_18_2;
    s32 var_18_3;
    s32 var_18_4;
    s32 var_18_5;
    s32 var_18_6;
    s32 var_5;
    u32 var_16;
    u32 var_17;
    u32 var_17_2;
    u32 var_17_3;
    u32 var_17_4;
    u32 var_17_5;
    u32 var_17_6;
    u32 var_17_7;
    u32 var_6;

    var_5 = 0;
    switch (arg1) {
    case 3:
        var_17 = 0;
        if (D_0062ED80 != 0) {
            var_18 = 0;
loop_4:
            if (arg0 != func_004C6318(M2C_FIELD((var_18 + D_0062DA18), s32 *, 4))) {
                var_17 += 1;
                var_18 += 0xB4;
                if (var_17 >= (u32) D_0062ED80) {
                    goto block_54;
                }
                goto loop_4;
            }
            var_5 = D_0062DA18 + var_18;
        } else {
block_54:
            var_5 = 0;
        }
        break;
    case 5:
        var_6 = 0;
        if (D_0062ED88 != 0) {
            var_5 = D_0062DA20;
            var_4 = D_0062DA20 + 0x5F8;
loop_9:
            if (arg0 != *var_4) {
                var_6 += 1;
                var_5 += 0x670;
                var_4 += 0x670;
                if (var_6 >= (u32) D_0062ED88) {
                    goto block_54;
                }
                goto loop_9;
            }
        } else {
            goto block_54;
        }
        break;
    case 1:
        var_17_2 = 0;
        if (D_0062ED78 != 0) {
            var_18_2 = 0;
loop_14:
            if (arg0 != func_004C6318(M2C_FIELD((var_18_2 + D_0062DA0C), s32 *, 4))) {
                var_17_2 += 1;
                var_18_2 += 0x2C0;
                if (var_17_2 >= (u32) D_0062ED78) {
                    goto block_54;
                }
                goto loop_14;
            }
            var_5 = D_0062DA0C + var_18_2;
        } else {
            goto block_54;
        }
        break;
    case 2:
        var_17_3 = 0;
        if (D_0062ED7C != 0) {
            var_18_3 = 0;
loop_19:
            if (arg0 != func_004C6318(M2C_FIELD((var_18_3 + D_0062DA14), s32 *, 4))) {
                var_17_3 += 1;
                var_18_3 += 0x900;
                if (var_17_3 >= (u32) D_0062ED7C) {
                    goto block_54;
                }
                goto loop_19;
            }
            var_5 = D_0062DA14 + var_18_3;
        } else {
            goto block_54;
        }
        break;
    case 4:
        var_17_4 = 0;
        if (D_0062ED8C != 0) {
            var_18_4 = 0;
loop_24:
            if (arg0 != func_004C6318(M2C_FIELD((var_18_4 + D_0062DA28), s32 *, 4))) {
                var_17_4 += 1;
                var_18_4 += 0xB8;
                if (var_17_4 >= (u32) D_0062ED8C) {
                    goto block_54;
                }
                goto loop_24;
            }
            var_5 = D_0062DA28 + var_18_4;
        } else {
            goto block_54;
        }
        break;
    case 15:
        var_17_5 = 0;
        if (D_0062ED94 != 0) {
            var_18_5 = 0;
loop_29:
            if (arg0 != func_004C6318(M2C_FIELD((var_18_5 + D_0062DA2C), s32 *, 4))) {
                var_17_5 += 1;
                var_18_5 += 0xE0;
                if (var_17_5 >= (u32) D_0062ED94) {
                    goto block_54;
                }
                goto loop_29;
            }
            var_5 = D_0062DA2C + var_18_5;
        } else {
            goto block_54;
        }
        break;
    case 21:
        var_17_6 = 0;
        if (D_0062ED98 != 0) {
            var_18_6 = 0;
loop_34:
            if (arg0 != func_004C6318(M2C_FIELD((var_18_6 + D_0062DA30), s32 *, 4))) {
                var_17_6 += 1;
                var_18_6 += 0xD0;
                if (var_17_6 >= (u32) D_0062ED98) {
                    goto block_54;
                }
                goto loop_34;
            }
            var_5 = D_0062DA30 + var_18_6;
        } else {
            goto block_54;
        }
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 14:
    case 16:
    case 17:
    case 18:
    case 20:
    case 22:
    case 24:
    case 25:
    case 26:
    case 27:
    case 29:
    case 30:
    case 31:
    case 32:
    case 34:
    case 35:
        var_16 = 0;
        if (D_0062ED90 != 0) {
            temp_2 = D_0062DA24;
loop_39:
            temp_17 = var_16 << 8;
            if (arg0 != func_004C6318(M2C_FIELD((temp_17 + temp_2), s32 *, 4))) {
                var_16 += 1;
                if (var_16 >= (u32) D_0062ED90) {
                    goto block_54;
                }
                goto loop_39;
            }
            var_5 = D_0062DA24 + temp_17;
        } else {
            goto block_54;
        }
        break;
    case 19:
    case 33:
        var_17_7 = 0;
        if (D_0062ED9C != 0) {
            var_16_2 = 0;
loop_52:
            if (arg0 != func_004C6318(M2C_FIELD((var_16_2 + D_0062DA34), s32 *, 4))) {
                var_17_7 += 1;
                var_16_2 += 0x110;
                if (var_17_7 >= (u32) D_0062ED9C) {
                    goto block_54;
                }
                goto loop_52;
            }
            var_5 = D_0062DA34 + var_16_2;
        } else {
            goto block_54;
        }
        break;
    }
    return var_5;
}

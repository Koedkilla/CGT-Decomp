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

s32 func_00128360();                                /* extern */
s32 func_0018C718(s32, u32, u32);                   /* extern */
s32 func_00246EB8(s32, u32, u32);                   /* extern */
s32 func_00252988(s32, u32, u32);                   /* extern */
s32 func_0027A898(s32, u32, u32);                   /* extern */
s32 func_0027E228(s32, u32, u32);                   /* extern */
s32 func_005414C0();                                /* extern */
s32 func_00543638();                                /* extern */
s32 func_00543660();                                /* extern */
s32 func_00543688();                                /* extern */
s32 func_005436E8();                                /* extern */
s32 func_00543738();                                /* extern */
s32 func_00543760();                                /* extern */
s32 func_005437B0();                                /* extern */
s32 func_005437D8();                                /* extern */
s32 func_00543828();                                /* extern */
s32 func_00543878();                                /* extern */
s32 func_005438A0();                                /* extern */
s32 func_005438F0();                                /* extern */
s32 func_00543918();                                /* extern */
s32 func_00543968();                                /* extern */
s32 func_005439B8();                                /* extern */
s32 func_005439E0();                                /* extern */
s32 func_00543A30();                                /* extern */
s32 func_00543A58();                                /* extern */
s32 func_00543A80();                                /* extern */
s32 func_00543AA8();                                /* extern */
s32 func_00543AD0();                                /* extern */
s32 func_00543AF8();                                /* extern */
s32 func_00543B20();                                /* extern */
s32 func_00543B48();                                /* extern */
s32 func_00543B70();                                /* extern */
s32 func_00543B98();                                /* extern */
s32 func_00543BE0();                                /* extern */
extern s32 D_005564F8;
extern s32 D_006319C0;

s32 func_00281AB8(s32 arg0, u32 arg1, u32 arg2) {
    s32 var_2;
    s32 var_2_2;
    s32 var_3;

    var_3 = func_00128360();
    if ((var_3 == 0) && (var_3 = func_0018C718(arg0, arg1, arg2), (var_3 == 0)) && (var_3 = func_00252988(arg0, arg1, arg2), (var_3 == 0)) && (var_3 = func_0027A898(arg0, arg1, arg2), (var_3 == 0)) && (var_3 = func_0027E228(arg0, arg1, arg2), (var_3 == 0)) && (var_3 = func_00246EB8(arg0, arg1, arg2), (var_3 == 0))) {
        switch (arg1) {                             /* irregular */
        case 0xE72C1441:
            var_2 = func_00543638();
block_80:
            var_3 = var_2;
            break;
        case 0x5D2072B9:
            var_2 = func_00543660();
            goto block_80;
        case 0x74D35F37:
            var_2 = func_00543688();
            goto block_80;
        case 0xA96519F3:
            var_2 = func_005436E8();
            goto block_80;
        case 0x6150455A:
            var_2 = func_00543738();
            goto block_80;
        case 0x20A77222:
            var_2 = func_00543760();
            goto block_80;
        case 0x8EBF5F01:
            var_2 = func_005437B0();
            goto block_80;
        case 0xF5CF7CF2:
            var_2 = func_005437D8();
            goto block_80;
        case 0x69F3A055:
            var_2 = func_00543828();
            goto block_80;
        case 0x7F0A3021:
        case 0xE8E9149C:
        case 0x43C316E0:
        case 0x76730A4A:
        case 0x628CB196:
        case 0x185C266:
            var_2 = func_00543878();
            goto block_80;
        case 0x2C91FC4A:
            var_2 = func_005438A0();
            goto block_80;
        case 0x40402357:
            var_2 = func_005438F0();
            goto block_80;
        case 0xBA532357:
            var_2 = func_00543918();
            goto block_80;
        case 0xF73D415B:
            var_3 = func_00543968();
            D_006319C0 = var_3;
            break;
        case 0x6A922F0F:
            var_2 = func_00543878();
            goto block_80;
        case 0xF2D54F91:
            var_2 = func_005439B8();
            goto block_80;
        case 0x93EF7905:
            var_3 = func_005439E0();
            D_005564F8 = var_3;
            break;
        case 0xD301301A:
        case 0xF42F1717:
        case 0xF8F92135:
        case 0x956FDEFA:
        case 0xACFCE297:
        case 0x3C4D3AB0:
        case 0x630D32F:
            var_2 = func_005414C0();
            goto block_80;
        }
        if (var_3 == 0) {
            if (arg2 != 0xB7BFCAB9) {
                if (arg2 <= 0xB7BFCAB9U) {
                    if (arg2 != 0x5BDCB2A9) {
                        if (arg2 <= 0x5BDCB2A9U) {
                            if (arg2 != 0x1FC08D9C) {
                                var_3 = 0;
                                if (arg2 != 0x455E994E) {

                                } else {
                                    var_2_2 = func_00543AF8();
                                    goto block_121;
                                }
                            } else {
                                var_2_2 = func_00543AD0();
                                goto block_121;
                            }
                        } else if (arg2 != 0x972DC076) {
                            if (arg2 <= 0x972DC076U) {
                                var_3 = 0;
                                if (arg2 != 0x8ED7926D) {

                                } else {
                                    goto block_120;
                                }
                            } else {
                                var_3 = 0;
                                if (arg2 != 0x9A63F982) {

                                } else {
                                    var_2_2 = func_00543AA8();
                                    goto block_121;
                                }
                            }
                        } else {
                            goto block_120;
                        }
                    } else {
                        var_2_2 = func_00543B48();
                        goto block_121;
                    }
                } else if (arg2 != 0xE1C4AFD2) {
                    if (arg2 <= 0xE1C4AFD2U) {
                        if (arg2 != 0xC369BC54) {
                            if (arg2 <= 0xC369BC54U) {
                                var_3 = 0;
                                if (arg2 != 0xC29B4B36) {

                                } else {
                                    var_2_2 = func_00543A58();
                                    goto block_121;
                                }
                            } else {
                                var_3 = 0;
                                if (arg2 != 0xC9133AFE) {

                                } else {
                                    var_2_2 = func_00543B98();
                                    goto block_121;
                                }
                            }
                        } else {
                            var_2_2 = func_00543B70();
                            goto block_121;
                        }
                    } else if (arg2 != 0xEEA02E0E) {
                        if (arg2 <= 0xEEA02E0EU) {
                            var_3 = 0;
                            if (arg2 != 0xE85D04A8) {

                            } else {
                                var_2_2 = func_00543A30();
                                goto block_121;
                            }
                        } else {
                            var_3 = 0;
                            if (arg2 != 0xFA803A88) {

                            } else {
                                var_2_2 = func_00543A80();
                                goto block_121;
                            }
                        }
                    } else {
                        var_2_2 = func_00543BE0();
                        goto block_121;
                    }
                } else {
                    var_2_2 = func_00543B20();
                    goto block_121;
                }
            } else {
block_120:
                var_2_2 = func_00543878();
block_121:
                var_3 = var_2_2;
            }
        }
    }
    return var_3;
}

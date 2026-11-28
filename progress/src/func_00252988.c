/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

s32 func_00541408();                                /* extern */
s32 func_00541458();                                /* extern */
s32 func_005414C0();                                /* extern */
s32 func_005414E8();                                /* extern */
s32 func_00541540();                                /* extern */
s32 func_00541598();                                /* extern */
s32 func_005415C0();                                /* extern */
s32 func_00541610();                                /* extern */
s32 func_00541678();                                /* extern */
s32 func_005416C0();                                /* extern */
s32 func_00541710();                                /* extern */
s32 func_00541758();                                /* extern */
s32 func_005417A0();                                /* extern */
s32 func_00541818();                                /* extern */
s32 func_00541860();                                /* extern */
s32 func_005418B0();                                /* extern */
s32 func_005418F8();                                /* extern */
s32 func_00541950();                                /* extern */
s32 func_005419B0();                                /* extern */
s32 func_005419F8();                                /* extern */
s32 func_00541A50();                                /* extern */
s32 func_00541A98();                                /* extern */
s32 func_00541AE8();                                /* extern */
s32 func_00541B70();                                /* extern */
s32 func_00541C30();                                /* extern */
s32 func_00541C78();                                /* extern */
s32 func_00541CD8();                                /* extern */
s32 func_00541D30();                                /* extern */
s32 func_00541D80();                                /* extern */
s32 func_00541DE0();                                /* extern */
s32 func_00541E48();                                /* extern */
s32 func_00541E90();                                /* extern */
s32 func_00541EF8();                                /* extern */
s32 func_00541F60();                                /* extern */
s32 func_00541FD0();                                /* extern */
extern s32 D_005560B8;
extern s32 D_00556208;

s32 func_00252988(s32 arg0, u32 arg1, u32 arg2) {
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_3;

    var_3 = 0;
    switch (arg1) {                                 /* switch 1; irregular */
    case 0x1407EA9C:                                /* switch 1 */
        var_2 = func_00541408();
block_32:
        var_3 = var_2;
        break;
    case 0x788BCB85:                                /* switch 1 */
        var_2 = func_00541458();
        goto block_32;
    case 0x8FF799B7:                                /* switch 1 */
        var_3 = func_005414C0();
        D_005560B8 = var_3;
        break;
    case 0x5A588B28:                                /* switch 1 */
        var_2 = func_005414C0();
        goto block_32;
    case 0x27FF6DF9:                                /* switch 1 */
        var_2 = func_005414E8();
        goto block_32;
    case 0xAC90BC5D:                                /* switch 1 */
        var_2 = func_00541540();
        goto block_32;
    case 0x2B16424F:                                /* switch 1 */
    case 0x2B164279:                                /* switch 1 */
        var_2 = func_00541598();
        goto block_32;
    case 0x410AA517:                                /* switch 1 */
        var_2 = func_005415C0();
        goto block_32;
    case 0x46B2454B:                                /* switch 1 */
        var_3 = func_00541610();
        D_00556208 = var_3;
        break;
    case 0x2636D4E6:                                /* switch 1 */
        var_2 = func_00541678();
        goto block_32;
    case 0x4188574C:                                /* switch 1 */
        var_2 = func_005416C0();
        goto block_32;
    }
    if (var_3 == 0) {
        switch (arg2) {                             /* switch 2; irregular */
        case 0xA8A03074:                            /* switch 2 */
            var_2_2 = func_00541710();
block_107:
            var_3 = var_2_2;
            break;
        case 0xF32DC727:                            /* switch 2 */
            var_2_2 = func_00541758();
            goto block_107;
        case 0xA2ED9B9B:                            /* switch 2 */
            var_2_2 = func_005417A0();
            goto block_107;
        case 0x9D585A8A:                            /* switch 2 */
        case 0x153359F3:                            /* switch 2 */
            var_2_2 = func_00541818();
            goto block_107;
        case 0x68F399C6:                            /* switch 2 */
        case 0x55CFC69E:                            /* switch 2 */
            var_2_2 = func_00541860();
            goto block_107;
        case 0x5DCCF319:                            /* switch 2 */
            var_2_2 = func_005418B0();
            goto block_107;
        case 0xDE4FACCA:                            /* switch 2 */
        case 0x4E6FDDCD:                            /* switch 2 */
            var_2_2 = func_005418F8();
            goto block_107;
        case 0x32D15C84:                            /* switch 2 */
            var_2_2 = func_00541950();
            goto block_107;
        case 0x4A400168:                            /* switch 2 */
            var_2_2 = func_005419B0();
            goto block_107;
        case 0xB33A2D61:                            /* switch 2 */
            var_2_2 = func_005419F8();
            goto block_107;
        case 0xD011D99D:                            /* switch 2 */
            var_2_2 = func_00541A50();
            goto block_107;
        case 0x4AF226FB:                            /* switch 2 */
            var_2_2 = func_00541A98();
            goto block_107;
        case 0x6DFEF6B8:                            /* switch 2 */
            var_2_2 = func_00541AE8();
            goto block_107;
        case 0x27EDFB96:                            /* switch 2 */
            var_2_2 = func_00541B70();
            goto block_107;
        case 0x180FE05E:                            /* switch 2 */
            var_2_2 = func_00541C30();
            goto block_107;
        case 0xB6EFBD54:                            /* switch 2 */
            var_2_2 = func_00541C78();
            goto block_107;
        case 0x770A2226:                            /* switch 2 */
            var_2_2 = func_00541CD8();
            goto block_107;
        case 0x4E35010F:                            /* switch 2 */
            var_2_2 = func_00541D30();
            goto block_107;
        case 0x4C19745:                             /* switch 2 */
            var_2_2 = func_00541D80();
            goto block_107;
        case 0xA8E82D50:                            /* switch 2 */
            var_2_2 = func_00541DE0();
            goto block_107;
        case 0xDD18D8C0:                            /* switch 2 */
            var_2_2 = func_00541E48();
            goto block_107;
        case 0xF06EDCCF:                            /* switch 2 */
        case 0xACCDF3A8:                            /* switch 2 */
            var_2_2 = func_00541E90();
            goto block_107;
        case 0xA023C34:                             /* switch 2 */
            var_2_2 = func_00541EF8();
            goto block_107;
        }
    }
    if (arg2 == 0x1FF79ED5) {
        if (arg0 == 9) {
            var_2_3 = func_00541F60();
        } else {
            var_2_3 = func_00541FD0();
        }
        var_3 = var_2_3;
    }
    return var_3;
}

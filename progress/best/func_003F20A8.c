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

extern void *D_0055F930;
extern M2C_UNK D_00567458;
extern M2C_UNK D_00567470;

s32 func_003F20A8(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_6;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_4;
    s32 var_5;
    s32 var_7;
    s32 var_7_2;
    s32 var_7_3;
    s32 var_7_4;
    s32 var_7_5;
    s32 var_7_6;

    var_7_3 = 1;
    switch (arg1) {                                 /* switch 1; irregular */
    case 22:                                        /* switch 1 */
        return 0x47;
    case 23:                                        /* switch 1 */
        return 0x49;
    case 17:                                        /* switch 1 */
        return 0x3E;
    case 13:                                        /* switch 1 */
        return 0x39;
    case 14:                                        /* switch 1 */
        return 0x38;
    case 15:                                        /* switch 1 */
        return 0x3A;
    case 16:                                        /* switch 1 */
        return 0x3B;
    case 18:                                        /* switch 1 */
        return 0x45;
    case 19:                                        /* switch 1 */
        return 0x43;
    case 20:                                        /* switch 1 */
        return 0x44;
    default:                                        /* switch 1 */
        temp_3 = arg1 & 0xFFFF;
        if (arg1 == 0x15) {
            return 0x46;
        }
        switch (temp_3) {                           /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            var_4 = 0x33;
            var_2 = 0x34;
            return (M2C_FIELD(arg0, s32 *, 0x7E8) & 4) ? var_4 : var_2;
        case 12:                                    /* switch 2 */
            var_4 = 0x35;
            var_2 = 0x36;
            /* Duplicate return node #24. Try simplifying control flow for better match */
            return (M2C_FIELD(arg0, s32 *, 0x7E8) & 4) ? var_4 : var_2;
        default:                                    /* switch 2 */
            temp_4 = arg1 & 0x7FFFFFFF;
            if (temp_4 == 8) {
                var_5 = arg1 & 0x80000000;
                var_7_2 = (var_5 != 0) ? 0x25 : 0x23;
                if (M2C_FIELD(arg0, s32 *, 0x7E8) & 4) {
                    var_7_4 = 0x24;
                    var_2_2 = 0x26;
                    goto block_32;
                }
                /* Duplicate return node #33. Try simplifying control flow for better match */
                return var_7_2;
            }
            if (temp_4 == 0xB) {
                var_5 = arg1 & 0x80000000;
                var_7_2 = (var_5 != 0) ? 0x21 : 0x1F;
                if (M2C_FIELD(arg0, s32 *, 0x7E8) & 4) {
                    var_7_4 = 0x20;
                    var_2_2 = 0x22;
block_32:
                    var_7_2 = (var_5 != 0) ? var_2_2 : var_7_4;
                }
                return var_7_2;
            }
            if (arg1 < 0) {
                if (temp_4 == 7) {
                    temp_3_2 = M2C_FIELD(arg0, s32 *, 0x7EC);
                    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x7F0);
                    if ((temp_3_2 | temp_4_2) == 0) {
                        var_7_5 = 0x2C;
                        var_3 = 0x2D;
                    } else {
                        var_7_5 = 0x1D;
                        if (temp_4_2 == 0) {
                            var_7_5 = *((temp_3_2 * 4) + &D_00567458);
                        }
                        var_3 = 0x1E;
                    }
                } else if (temp_4 == 2) {
                    var_7_5 = 0x1B;
                    var_3 = 0x1C;
                } else {
                    var_7_5 = 0x19;
                    var_3 = 0x1A;
                }
                goto block_53;
            }
            if (arg1 == 7) {
                temp_3_3 = M2C_FIELD(arg0, s32 *, 0x7EC);
                temp_4_3 = M2C_FIELD(arg0, s32 *, 0x7F0);
                if ((temp_3_3 | temp_4_3) == 0) {
                    temp_2 = M2C_FIELD(arg0, s32 *, 0x7E8);
                    var_7 = (temp_2 & 4) ? 0x2B : ((temp_2 & 2) ? 0x2A : 0x29);
                } else {
                    var_7_5 = 0x17;
                    if (temp_4_3 == 0) {
                        var_7_5 = *((temp_3_3 * 4) + &D_00567470);
                    }
                    var_3 = 0x18;
block_53:
                    var_7 = (M2C_FIELD(arg0, s32 *, 0x7E8) & 4) ? var_3 : var_7_5;
                }
            } else if (arg1 != 2) {
                temp_4_4 = M2C_FIELD(arg0, s32 *, 0x7E8);
                temp_2_2 = M2C_FIELD(arg0, s32 *, 0x7EC);
                if (temp_4_4 & 1) {
                    if ((temp_2_2 == 0) && (M2C_FIELD(arg0, s32 *, 0x7F0) == 0)) {
                        var_7_3 = !(temp_4_4 & 2) ? 0 : 0xC;
                    } else {
                        goto block_68;
                    }
                } else if ((temp_2_2 != 0) || (M2C_FIELD(arg0, s32 *, 0x7F0) != 0)) {
block_68:
                    var_7_3 = 1;
                }
                var_7 = (temp_4_4 & 4) ? 0x12 : ((M2C_FIELD(D_0055F930, s32 *, 0x240) == 0) ? 0xB : var_7_3);
                if (temp_4_4 & 8) {
                    var_7 = 0x2E;
                    if (M2C_FIELD(arg0, s32 *, 0x7EC) == 0) {
                        var_7 = (M2C_FIELD(arg0, s32 *, 0x7F0) == 0) ? 0x28 : 0x2E;
                    }
                }
            } else {
                temp_6 = M2C_FIELD(arg0, s32 *, 0x7E8);
                if (!(temp_6 & 1) || (var_7_6 = (temp_6 & 2) ? 0xE : 0xD, (M2C_FIELD(arg0, s32 *, 0x7EC) != 0)) || (M2C_FIELD(arg0, s32 *, 0x7F0) != 0)) {
                    var_7_6 = 0xF;
                }
                var_7 = (temp_6 & 4) ? 0x13 : ((M2C_FIELD(D_0055F930, s32 *, 0x240) == 0) ? 0x10 : var_7_6);
            }
            return var_7;
        }
        break;
    }
}

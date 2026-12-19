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

s32 func_002554A0(void *arg1) {
    s32 temp_3;
    s32 temp_3_2;
    u32 temp_5;

    temp_3 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_3) {                               /* switch 1; irregular */
    case 1:                                         /* switch 1 */
        return 0x20;
    case 2:                                         /* switch 1 */
        return 0x21;
    case 3:                                         /* switch 1 */
        return 0x22;
    case 4:                                         /* switch 1 */
    case 18:                                        /* switch 2 */
        return 1;
    default:                                        /* switch 1 */
        temp_3_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 0x20), s32 *, 0);
        switch (temp_3_2) {                         /* switch 2 */
        case 17:                                    /* switch 2 */
            return 2;
        case 14:                                    /* switch 2 */
            return 4;
        case 20:                                    /* switch 2 */
            return 5;
        case 8:                                     /* switch 2 */
            return 0x15;
        case 28:                                    /* switch 2 */
            return 0x1C;
        case 9:                                     /* switch 2 */
        case 31:                                    /* switch 2 */
            return 6;
        case 29:                                    /* switch 2 */
            return 0x1E;
        case 30:                                    /* switch 2 */
            return 0x1D;
        case 32:                                    /* switch 2 */
            return 0x1F;
        case 5:                                     /* switch 2 */
            temp_5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 0x20), u32 *, 0xEC);
            switch (temp_5) {                       /* switch 3 */
            case 7:                                 /* switch 3 */
            case 16:                                /* switch 3 */
            case 17:                                /* switch 3 */
            case 22:                                /* switch 3 */
            case 29:                                /* switch 3 */
                return 7;
            case 2:                                 /* switch 3 */
                return 0xD;
            case 5:                                 /* switch 3 */
            case 6:                                 /* switch 3 */
            case 27:                                /* switch 3 */
                return 0xB;
            case 10:                                /* switch 3 */
                return 8;
            case 3:                                 /* switch 3 */
            case 18:                                /* switch 3 */
                return 9;
            case 9:                                 /* switch 3 */
            case 20:                                /* switch 3 */
                return 0x11;
            case 0:                                 /* switch 3 */
                return 0x10;
            case 1:                                 /* switch 3 */
                return 0xF;
            case 4:                                 /* switch 3 */
                return 0xE;
            case 11:                                /* switch 3 */
            case 12:                                /* switch 3 */
                return 0xC;
            case 8:                                 /* switch 3 */
                return 0x16;
            case 13:                                /* switch 3 */
                return 0x17;
            case 14:                                /* switch 3 */
                return 0x12;
            case 15:                                /* switch 3 */
            case 21:                                /* switch 3 */
                return 0x18;
            case 23:                                /* switch 3 */
                return 0x14;
            case 24:                                /* switch 3 */
                return 0x1A;
            case 25:                                /* switch 3 */
                return 0xA;
            case 26:                                /* switch 3 */
                return 0x13;
            case 28:                                /* switch 3 */
                return 0x19;
            default:                                /* switch 3 */
                return 3;
            }
            break;
        default:                                    /* switch 2 */
            return 3;
        }
        break;
    }
}

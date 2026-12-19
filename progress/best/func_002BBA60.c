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

void *func_0029F598(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_0029F768(void *);                      /* extern */
M2C_UNK func_002A05C0(s32, s32, s32);               /* extern */
s32 func_002BBDE8(s32, void *);                     /* extern */
s32 func_002BBFA8(s32, void *, void *);             /* extern */
s32 func_002BC508(s32, s32, void **);               /* extern */

s32 func_002BBA60(s32 arg0, void *arg1, s32 arg2, s32 arg3, void **arg4) {
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_6;
    s32 var_17_2;
    s32 var_21;
    s32 var_2;
    s32 var_3;
    u8 var_17;
    void *temp_16;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    var_21 = 0;
    var_17 = 0;
    temp_16 = M2C_FIELD(arg1, void **, 8);
    temp_18 = *arg4;
    if (arg2 != 0) {
        var_21 = 0x16;
        if (arg0 == 1) {
            goto block_46;
        }
        goto block_72;
        /* Duplicate return node #73. Try simplifying control flow for better match */
        return var_2;
    }
    if (arg0 != 0) {
        var_2 = 0;
        if (arg0 == 1) {
            switch (arg3) {                         /* switch 1 */
            case 1:                                 /* switch 1 */
                return func_002BBDE8(temp_16 + 0x4C, temp_18);
            case 3:                                 /* switch 1 */
            case 4:                                 /* switch 1 */
            case 5:                                 /* switch 1 */
            case 6:                                 /* switch 1 */
            case 7:                                 /* switch 1 */
            case 20:                                /* switch 1 */
                if (temp_18 != NULL) {
                    if (M2C_FIELD(temp_18, s32 *, 0xC) != 4) {
                        var_21 = 0x16;
                    } else {
                        temp_17 = *M2C_FIELD(temp_18, s32 **, 8);
                        switch (arg3) {             /* switch 2 */
                        case 3:                     /* switch 2 */
                            M2C_FIELD(temp_16, u8 *, 0x39) = (u8) temp_17;
                            break;
                        case 4:                     /* switch 2 */
                            M2C_FIELD(temp_16, u8 *, 0x40) = (u8) temp_17;
                            break;
                        case 5:                     /* switch 2 */
                            if (temp_17 != 0) {
                                M2C_FIELD(temp_16, s32 *, 0x34) = (s32) (M2C_FIELD(temp_16, s32 *, 0x34) | 1);
                            } else {
                                var_3 = -2;
block_42:
                                M2C_FIELD(temp_16, s32 *, 0x34) = (s32) (M2C_FIELD(temp_16, s32 *, 0x34) & var_3);
                            }
                            break;
                        case 6:                     /* switch 2 */
                            if (temp_17 != 0) {
                                M2C_FIELD(temp_16, s32 *, 0x34) = (s32) (M2C_FIELD(temp_16, s32 *, 0x34) | 2);
                            } else {
                                var_3 = -3;
                                goto block_42;
                            }
                            break;
                        case 7:                     /* switch 2 */
                            if (temp_17 != 0) {
                                M2C_FIELD(temp_16, s32 *, 0x34) = (s32) (M2C_FIELD(temp_16, s32 *, 0x34) | 4);
                            } else {
                                var_3 = -5;
                                goto block_42;
                            }
                            break;
                        case 20:                    /* switch 2 */
                            if (temp_17 != 0) {
                                M2C_FIELD(temp_16, s32 *, 0x34) = (s32) (M2C_FIELD(temp_16, s32 *, 0x34) | 0x80);
                            } else {
                                var_3 = -0x81;
                                goto block_42;
                            }
                            break;
                        }
                    }
                } else {
block_44:
                    var_21 = 0x16;
                }
block_46:
                var_2 = var_21;
                if (temp_18 != NULL) {
                    func_0029F768(temp_18);
                    goto block_72;
                }
                /* Duplicate return node #73. Try simplifying control flow for better match */
                return var_2;
            case 9:                                 /* switch 1 */
            case 10:                                /* switch 1 */
            case 11:                                /* switch 1 */
            case 12:                                /* switch 1 */
            case 13:                                /* switch 1 */
                var_21 = func_002BBFA8(arg3, temp_16 + 0x50, temp_18);
                goto block_46;
            case 19:                                /* switch 1 */
                if (temp_18 != NULL) {
                    if (M2C_FIELD(temp_18, s32 *, 0xC) != 4) {
                        var_21 = 0x16;
                    } else {
                        temp_17_2 = *M2C_FIELD(temp_18, s32 **, 8);
                        if (temp_17_2 >= 0) {
                            if (temp_17_2 < 2) {
                                var_3 = -0x21;
                                goto block_42;
                            }
                            if (temp_17_2 == 2) {
                                M2C_FIELD(temp_16, s32 *, 0x34) = (s32) (M2C_FIELD(temp_16, s32 *, 0x34) | 0x20);
                            } else {
                                var_21 = 0x16;
                            }
                        } else {
                            goto block_44;
                        }
                    }
                } else {
                    goto block_44;
                }
                goto block_46;
            default:                                /* switch 1 */
                var_21 = 0x6D;
                goto block_46;
            }
        } else {
            /* Duplicate return node #73. Try simplifying control flow for better match */
            return var_2;
        }
    } else {
        switch (arg3) {                             /* switch 3 */
        case 1:                                     /* switch 3 */
        case 8:                                     /* switch 3 */
            temp_2 = func_0029F598(0, 4);
            *arg4 = temp_2;
            if (temp_2 != NULL) {
                temp_2_2 = M2C_FIELD(temp_16, void **, 0x4C);
                if (temp_2_2 == NULL) {
                    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
                } else {
                    temp_6 = M2C_FIELD(temp_2_2, s32 *, 0xC);
                    M2C_FIELD(temp_2, s32 *, 0xC) = temp_6;
                    func_002A05C0(M2C_FIELD(M2C_FIELD(temp_16, void **, 0x4C), s32 *, 8), M2C_FIELD(temp_2, s32 *, 8), temp_6);
                }
            } else {
block_69:
                var_21 = 0x69;
            }
            break;
        case 3:                                     /* switch 3 */
        case 4:                                     /* switch 3 */
        case 5:                                     /* switch 3 */
        case 6:                                     /* switch 3 */
        case 7:                                     /* switch 3 */
        case 20:                                    /* switch 3 */
        case 21:                                    /* switch 3 */
            temp_2_3 = func_0029F598(0, 4);
            *arg4 = temp_2_3;
            if (temp_2_3 != NULL) {
                M2C_FIELD(temp_2_3, s32 *, 0xC) = 4;
                switch (arg3) {                     /* switch 4 */
                case 3:                             /* switch 4 */
                    var_17 = M2C_FIELD(temp_16, u8 *, 0x39);
                    break;
                case 4:                             /* switch 4 */
                    var_17 = M2C_FIELD(temp_16, u8 *, 0x40);
                    break;
                case 21:                            /* switch 4 */
                    var_17 = (u8) M2C_FIELD(temp_16, s32 *, 0x54);
                    break;
                case 5:                             /* switch 4 */
                    var_17 = M2C_FIELD(temp_16, s32 *, 0x34) & 1;
                    break;
                case 6:                             /* switch 4 */
                    var_17_2 = (s32) M2C_FIELD(temp_16, s32 *, 0x34) >> 1;
block_65:
                    var_17 = var_17_2 & 1;
                    break;
                case 7:                             /* switch 4 */
                    var_17_2 = (s32) M2C_FIELD(temp_16, s32 *, 0x34) >> 2;
                    goto block_65;
                case 20:                            /* switch 4 */
                    var_17_2 = (s32) M2C_FIELD(temp_16, s32 *, 0x34) >> 7;
                    goto block_65;
                }
                *M2C_FIELD(temp_2_3, s32 **, 8) = (s32) var_17;
            } else {
                goto block_69;
            }
            break;
        case 9:                                     /* switch 3 */
        case 10:                                    /* switch 3 */
        case 11:                                    /* switch 3 */
        case 12:                                    /* switch 3 */
        case 13:                                    /* switch 3 */
            var_21 = func_002BC508(arg3, M2C_FIELD(temp_16, s32 *, 0x50), arg4);
            break;
        case 19:                                    /* switch 3 */
            temp_2_4 = func_0029F598(0, 4);
            *arg4 = temp_2_4;
            if (temp_2_4 == NULL) {
                goto block_69;
            }
            M2C_FIELD(temp_2_4, s32 *, 0xC) = 4;
            *M2C_FIELD(temp_2_4, s32 **, 8) = ((u64) M2C_FIELD(temp_16, s32 *, 0x34) >> 4) & 2;
            break;
        default:                                    /* switch 3 */
            var_21 = 0x6D;
            break;
        }
block_72:
        var_2 = var_21;
        return var_2;
    }
}

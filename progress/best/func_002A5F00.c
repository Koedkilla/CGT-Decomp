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

M2C_UNK func_002A06C0(s32, void *, M2C_UNK);        /* extern */
s32 func_002A48C8(u16);                             /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
s32 func_002A54B8(void *);                          /* extern */
s32 func_002A5518(void *);                          /* extern */
s32 func_002A5688(void *);                          /* extern */
M2C_UNK func_002A5CE8(void *);                      /* extern */
M2C_UNK func_002A5D68(void *);                      /* extern */
void *func_002A5E80(void *);                        /* extern */
s32 func_002A64C0(u64, void *);                     /* extern */

s32 func_002A5F00(void *arg0, u64 arg1, void *arg2) {
    s32 (*temp_3)(void *, u64, void *);
    s32 temp_16;
    s32 temp_16_2;
    s32 var_21;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s64 temp_16_3;
    s64 var_6;
    u16 temp_4;
    u32 temp_2;
    u32 temp_2_10;
    u32 temp_2_11;
    u32 temp_2_12;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_2_7;
    u32 temp_2_8;
    u32 temp_2_9;
    u64 var_5;
    u8 temp_3_2;
    void *temp_2_2;

    var_21 = 0;
    if ((arg1 == ((0xC008 << 0x10) | 0x6914)) || (arg1 == ((0xC008 << 0x10) | 0x6924))) {
        return func_002A64C0(arg1, arg2);
    }
    temp_2 = (0x8020 << 0x10) | 0x697A;
    if (arg1 != temp_2) {
        if (temp_2 >= arg1) {
            if (arg1 != ((0x8020 << 0x10) | 0x6979)) {
                goto block_12;
            }
            return func_002A5518(arg2);
        }
        if (arg1 != ((0xC00C << 0x10) | 0x6978)) {
block_12:
            temp_2_2 = func_002A5E80(arg2);
            var_2 = 6;
            if (temp_2_2 != NULL) {
                temp_2_3 = (0x8040 << 0x10) | 0x6946;
                temp_4 = M2C_FIELD(temp_2_2, u16 *, 0x30);
                if (arg1 != temp_2_3) {
                    if (temp_2_3 >= arg1) {
                        temp_2_4 = (0x8020 << 0x10) | 0x6932;
                        if (arg1 != temp_2_4) {
                            if (temp_2_4 >= arg1) {
                                temp_2_5 = (0x8020 << 0x10) | 0x6918;
                                if (arg1 != temp_2_5) {
                                    if (temp_2_5 >= arg1) {
                                        if (arg1 != ((0x8020 << 0x10) | 0x6910)) {
                                            goto block_68;
                                        }
                                        if (temp_4 & 1) {
                                            var_2_2 = temp_4 & 1;
                                            if (!(M2C_FIELD(arg2, u16 *, 0x10) & 1)) {
                                                temp_16 = func_002A48C8(temp_4);
                                                func_002A5CE8(temp_2_2);
                                                func_002A4920(temp_16);
                                                goto block_55;
                                            }
                                            goto block_56;
                                        }
block_55:
                                        var_2_2 = M2C_FIELD(temp_2_2, u16 *, 0x30) & 1;
                                        if (M2C_FIELD(arg2, u16 *, 0x10) & 1) {
block_56:
                                            var_3 = M2C_FIELD(arg2, u16 *, 0x10) & 0x71AD;
                                            if (var_2_2 == 0) {
                                                temp_16_2 = func_002A48C8(M2C_FIELD(temp_2_2, u16 *, 0x30));
                                                func_002A5D68(temp_2_2);
                                                func_002A4920(temp_16_2);
                                                goto block_58;
                                            }
                                        } else {
block_58:
                                            var_3 = M2C_FIELD(arg2, u16 *, 0x10) & 0x71AD;
                                        }
                                        temp_3 = M2C_FIELD(temp_2_2, s32 (**)(void *, u64, void *), 0xCC);
                                        M2C_FIELD(temp_2_2, u16 *, 0x30) = (u16) ((M2C_FIELD(temp_2_2, u16 *, 0x30) & 0x8E52) | var_3);
                                        if (temp_3 != NULL) {
                                            temp_3(temp_2_2, arg1, arg2);
                                        }
                                        goto block_99;
                                    }
                                    if (arg1 != ((0x8020 << 0x10) | 0x6931)) {
                                        goto block_68;
                                    }
                                    goto block_65;
                                }
                                M2C_FIELD(temp_2_2, s64 *, 0x48) = (s64) (s32) M2C_FIELD(arg2, u16 *, 0x10);
                                goto block_99;
                            }
                            temp_2_6 = (0x8020 << 0x10) | 0x697B;
                            if (arg1 != temp_2_6) {
                                if (temp_2_6 >= arg1) {
                                    if (arg1 != ((0x8020 << 0x10) | 0x6949)) {
                                        goto block_68;
                                    }
                                    goto block_65;
                                }
                                if (arg1 == ((0x8020 << 0x10) | 0x697F)) {
                                    if (M2C_FIELD(temp_2_2, s32 (**)(void *, u64, void *), 0xCC) != NULL) {
                                        var_5 = (0x8020 << 0x10) | 0x697F;
                                        goto block_67;
                                    }
                                    goto block_69;
                                }
                                goto block_68;
                            }
                            goto block_68;
                        }
                        goto block_65;
                    }
                    temp_2_7 = (0xC020 << 0x10) | 0x693B;
                    if (arg1 != temp_2_7) {
                        if (temp_2_7 >= arg1) {
                            temp_2_8 = (0xC020 << 0x10) | 0x6917;
                            if (arg1 != temp_2_8) {
                                if (temp_2_8 >= arg1) {
                                    if (arg1 == ((0xC020 << 0x10) | 0x6911)) {
                                        M2C_FIELD(arg2, u16 *, 0x10) = temp_4;
                                        goto block_99;
                                    }
                                    goto block_68;
                                }
                                if (arg1 != ((0xC020 << 0x10) | 0x6935)) {
                                    goto block_68;
                                }
                                goto block_65;
                            }
                            M2C_FIELD(arg2, u16 *, 0x10) = (s32) M2C_FIELD(temp_2_2, s64 *, 0x48);
                            goto block_99;
                        }
                        temp_2_9 = (0xC020 << 0x10) | 0x6948;
                        if (arg1 != temp_2_9) {
                            if (temp_2_9 >= arg1) {
                                if (arg1 != ((0xC020 << 0x10) | 0x6947)) {
                                    goto block_68;
                                }
                                goto block_65;
                            }
                            if (arg1 == ((0xC020 << 0x10) | 0x697E)) {
                                M2C_FIELD(arg2, u16 *, 0x10) = (s32) M2C_FIELD(temp_2_2, s32 *, 0x40);
                                goto block_99;
                            }
                            if (arg1 != ((0xC028 << 0x10) | 0x6936)) {
block_68:
                                if (M2C_FIELD(arg0, void **, 0xC) == NULL) {
                                    goto block_69;
                                }
                                temp_16_3 = (s64) (arg1 << 0x20) >> 0x20;
                                temp_2_10 = (0x8020 << 0x10) | 0x6916;
                                var_6 = temp_16_3;
                                if (arg1 != temp_2_10) {
                                    if (temp_2_10 >= arg1) {
                                        temp_2_11 = (0x8020 << 0x10) | 0x690E;
                                        if (arg1 != temp_2_11) {
                                            if (temp_2_11 >= arg1) {
                                                if (arg1 != ((0x8020 << 0x10) | 0x690C)) {

                                                } else {
                                                    goto block_85;
                                                }
                                            } else if (arg1 != ((0x8020 << 0x10) | 0x6913)) {

                                            } else {
                                                goto block_85;
                                            }
                                        } else {
                                            goto block_85;
                                        }
                                    } else {
                                        temp_2_12 = (0xC020 << 0x10) | 0x690F;
                                        if (arg1 != temp_2_12) {
                                            if (temp_2_12 >= arg1) {
                                                if (arg1 != ((0xC020 << 0x10) | 0x690D)) {

                                                } else {
                                                    var_6 = 0xC0206921;
                                                }
                                            } else if (arg1 != ((0xC020 << 0x10) | 0x6912)) {
                                                if (arg1 != ((0xC020 << 0x10) | 0x6915)) {

                                                } else {
                                                    var_6 = 0xC0206925;
                                                }
                                            } else {
                                                var_6 = 0xC0206923;
                                            }
                                        } else {
                                            var_6 = 0xC0206922;
                                        }
                                    }
                                } else {
block_85:
                                    if (M2C_FIELD(arg2, u8 *, 0x11) == 0) {
                                        temp_3_2 = (u8) M2C_FIELD(arg2, u16 *, 0x10);
                                        if (temp_3_2 < 0x10U) {
                                            M2C_FIELD(arg2, u8 *, 0x11) = temp_3_2;
                                            M2C_FIELD(arg2, u16 *, 0x10) = 0x10;
                                        }
                                    }
                                }
                                var_21 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 (**)(void *, M2C_UNK, s64, void *, void *), 0x1C)(arg0, 0xB, var_6, arg2, temp_2_2);
                                if (temp_16_3 != 0xC020690F) {
                                    if (temp_16_3 <= 0xC020690F) {
                                        if (temp_16_3 != 0xC020690D) {
                                            return var_21;
                                        }
                                        goto block_98;
                                    }
                                    if ((temp_16_3 == 0xC0206912) || (var_2 = var_21, (temp_16_3 == 0xC0206915))) {
                                        goto block_98;
                                    }
                                    /* Duplicate return node #100. Try simplifying control flow for better match */
                                    return var_2;
                                }
block_98:
                                M2C_FIELD(arg2, u16 *, 0x10) = (u16) M2C_FIELD(arg2, u8 *, 0x11);
                                goto block_99;
                            }
                            goto block_65;
                        }
                        goto block_65;
                    }
                    func_002A06C0((s32) M2C_FIELD(arg2, u16 *, 0x10), temp_2_2 + 0x38, 0x88);
                    goto block_99;
                }
block_65:
                if (M2C_FIELD(temp_2_2, s32 (**)(void *, u64, void *), 0xCC) != NULL) {
                    var_5 = arg1;
block_67:
                    var_21 = M2C_FIELD(temp_2_2, s32 (**)(void *, u64, void *), 0xCC)(temp_2_2, var_5, arg2);
block_99:
                    var_2 = var_21;
                    /* Duplicate return node #100. Try simplifying control flow for better match */
                    return var_2;
                }
block_69:
                return 0x5F;
            }
            return var_2;
        }
        return func_002A5688(arg2);
    }
    return func_002A54B8(arg2);
}

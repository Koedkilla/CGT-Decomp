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

void *func_0014EE88(M2C_UNK *, s32);                /* extern */
void *func_00371E20(s32, u8);                       /* extern */
extern u8 D_005623E8;
extern void *D_005627C8;
extern M2C_UNK D_00627098;

s32 func_00275450(u32 arg1) {
    s32 var_19;
    s32 var_2;
    u8 temp_3_2;
    void *temp_3;

    if (M2C_FIELD(D_005627C8, s32 *, 0xCC) == 1) {
        var_19 = 1;
        var_2 = 0;
        if (M2C_FIELD(func_0014EE88(&D_00627098, M2C_FIELD(&D_00627098, s32 *, 0xC)), s32 *, 0x42C) == M2C_FIELD(&D_00627098, s32 *, 8)) {
            if (arg1 != 0x758BC158) {
                if (arg1 <= 0x758BC158U) {
                    if (arg1 != 0x2AC24A2B) {
                        if (arg1 <= 0x2AC24A2BU) {
                            if (arg1 != 0x154D46CD) {
                                if (arg1 <= 0x154D46CDU) {
                                    if (arg1 != 0x09E02EB1) {
                                        if (arg1 <= 0x09E02EB1U) {
                                            if (arg1 != 0x0234C873) {
                                                return 1;
                                            }
                                            goto block_75;
                                        }
                                        if (arg1 != 0x0AB8F331) {
                                            return 1;
                                        }
                                        goto block_75;
                                    }
                                    goto block_75;
                                }
                                if (arg1 != 0x1FBA8292) {
                                    if (arg1 <= 0x1FBA8292U) {
                                        if (arg1 != 0x1E847E58) {
                                            return 1;
                                        }
                                        goto block_75;
                                    }
                                    if ((arg1 != 0x215067A4) && (arg1 != 0x21ACCDAD)) {
                                        return 1;
                                    }
                                    goto block_75;
                                }
                                goto block_75;
                            }
                            goto block_75;
                        }
                        if (arg1 != 0x607ABCAB) {
                            if (arg1 <= 0x607ABCABU) {
                                if (arg1 != 0x4BF700EC) {
                                    if (arg1 <= 0x4BF700ECU) {
                                        if (arg1 != 0x37BDD2FF) {
                                            return 1;
                                        }
                                        goto block_75;
                                    }
                                    if ((arg1 != 0x4DF44DC5) && (arg1 != 0x5331A9C7)) {
                                        return 1;
                                    }
                                    goto block_75;
                                }
                                goto block_75;
                            }
                            if (arg1 != 0x692031E5) {
                                if (arg1 <= 0x692031E5U) {
                                    if (arg1 != 0x614827FA) {
                                        return 1;
                                    }
                                    goto block_75;
                                }
                                if ((arg1 != 0x6BE7C956) && (arg1 != 0x742B3462)) {
                                    return 1;
                                }
                                goto block_75;
                            }
                            goto block_75;
                        }
                        goto block_75;
                    }
                    goto block_75;
                }
                if (arg1 != 0xA77CB5FD) {
                    if (arg1 <= 0xA77CB5FDU) {
                        if (arg1 != 0x8D7FD264) {
                            if (arg1 <= 0x8D7FD264U) {
                                if (arg1 != 0x78D89D9D) {
                                    if (arg1 <= 0x78D89D9DU) {
                                        if (arg1 != 0x77948673) {
                                            return 1;
                                        }
                                        goto block_75;
                                    }
                                    if ((arg1 != 0x80862421) && (arg1 != 0x83371052)) {
                                        return 1;
                                    }
                                    goto block_75;
                                }
                                goto block_75;
                            }
                            if (arg1 != 0x960EDFB6) {
                                if (arg1 <= 0x960EDFB6U) {
                                    if (arg1 != 0x8E9E69B0) {
                                        return 1;
                                    }
                                    goto block_71;
                                }
                                if ((arg1 != 0x96913E6D) && (arg1 != 0xA2F72515)) {
                                    return 1;
                                }
                                goto block_75;
                            }
                            goto block_75;
                        }
                        goto block_75;
                    }
                    if (arg1 != 0xDB2D8A68) {
                        if (arg1 <= 0xDB2D8A68U) {
                            if (arg1 != 0xB21B730A) {
                                if (arg1 <= 0xB21B730AU) {
                                    if (arg1 != 0xAFF37071) {
                                        return 1;
                                    }
                                    goto block_75;
                                }
                                if ((arg1 != 0xB677F68B) && (arg1 != 0xD68E3E0E)) {
                                    return 1;
                                }
                                goto block_75;
                            }
                            goto block_75;
                        }
                        if (arg1 != 0xE4FA2308) {
                            if (arg1 <= 0xE4FA2308U) {
                                if (arg1 != 0xE2942BEC) {
                                    return 1;
                                }
block_71:
                                goto block_72;
                            }
                            if (arg1 != 0xE7819B23) {
                                var_2 = 1;
                                if (arg1 == 0xEEEB31A3) {
                                    goto block_75;
                                }
                                /* Duplicate return node #78. Try simplifying control flow for better match */
                                return var_2;
                            }
block_72:
                            temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
                            if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x214)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x210), D_005627C8) != 0) {
                                temp_3_2 = M2C_FIELD(func_00371E20(M2C_FIELD(D_005627C8, s32 *, 0xB8), D_005623E8), u8 *, 8);
                                if ((temp_3_2 & 2) || (var_2 = 1, ((temp_3_2 & 1) != 0))) {
                                    goto block_75;
                                }
                                /* Duplicate return node #78. Try simplifying control flow for better match */
                                return var_2;
                            }
                            goto block_76;
                        }
                        goto block_75;
                    }
                    goto block_75;
                }
                goto block_75;
            }
block_75:
            var_19 = 0;
block_76:
            return var_19;
        }
        /* Duplicate return node #78. Try simplifying control flow for better match */
        return var_2;
    }
    var_2 = 0;
    return var_2;
}

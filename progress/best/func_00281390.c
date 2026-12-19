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

s32 func_001282B0(u32);                             /* extern */
s32 func_0018C6B8(u32);                             /* extern */
s32 func_00246E80(u32);                             /* extern */
s32 func_00252740(u32);                             /* extern */
s32 func_0027A7E8(u32);                             /* extern */
s32 func_0027E198(u32);                             /* extern */
s32 func_00542BF0();                                /* extern */
s32 func_00542C40();                                /* extern */
s32 func_00542C90();                                /* extern */
s32 func_00542CE0();                                /* extern */
s32 func_00542D08();                                /* extern */
s32 func_00542D30();                                /* extern */
s32 func_00542D80();                                /* extern */
s32 func_00542DD8();                                /* extern */
s32 func_00542E28();                                /* extern */
s32 func_00542E50();                                /* extern */
s32 func_00542EB8();                                /* extern */
s32 func_00542F10();                                /* extern */
s32 func_00542F60();                                /* extern */
s32 func_00542F88();                                /* extern */
s32 func_00542FE8();                                /* extern */
s32 func_00543040();                                /* extern */
s32 func_00543098();                                /* extern */
s32 func_005430E8();                                /* extern */
s32 func_00543140();                                /* extern */
s32 func_00543168();                                /* extern */
s32 func_00543190();                                /* extern */
s32 func_005431B8();                                /* extern */
s32 func_00543208();                                /* extern */
s32 func_00543230();                                /* extern */
s32 func_00543288();                                /* extern */
s32 func_005432B0();                                /* extern */
s32 func_005432D8();                                /* extern */
s32 func_00543328();                                /* extern */
s32 func_00543380();                                /* extern */
s32 func_005433D0();                                /* extern */
s32 func_00543420();                                /* extern */
s32 func_00543478();                                /* extern */
s32 func_005434C8();                                /* extern */
s32 func_00543518();                                /* extern */
s32 func_00543540();                                /* extern */
s32 func_00543568();                                /* extern */
s32 func_00543590();                                /* extern */
s32 func_005435E8();                                /* extern */
s32 func_00543610();                                /* extern */
extern s32 D_00554DC0;
extern s32 D_00554DC8;
extern s32 D_00555F30;
extern s32 D_00556080;
extern s32 D_005564F4;
extern s32 D_00556560;
extern s32 D_00556564;
extern s32 D_0055656C;
extern s32 D_00556578;
extern s32 D_005565B0;
extern s32 D_00556600;
extern s32 D_00556628;
extern s32 D_00556704;
extern s32 D_0055696C;
extern s32 D_00556978;
extern s32 D_0055697C;
extern s32 D_00556980;
extern s32 D_00556984;
extern s32 D_0055698C;
extern s32 D_00556990;
extern s32 D_00556994;
extern s32 D_006321B4;
extern s32 D_00632834;
extern s32 D_00632838;
extern s32 D_006335A4;

s32 func_00281390(u32 arg0) {
    s32 var_3;

    if (arg0 != 0x78D89D9D) {
        if (arg0 <= 0x78D89D9DU) {
            if (arg0 != 0x44827504) {
                if (arg0 <= 0x44827504U) {
                    if (arg0 != 0x26317EE8) {
                        if (arg0 <= 0x26317EE8U) {
                            if (arg0 != 0x0AB8F331) {
                                if (arg0 <= 0x0AB8F331U) {
                                    var_3 = 0;
                                    if (arg0 != 0x09E02EB1) {

                                    } else {
                                        var_3 = func_00542F60();
                                        D_00556984 = var_3;
                                    }
                                } else if (arg0 != 0x11919F1D) {
                                    var_3 = 0;
                                    if (arg0 != 0x1FBA8292) {

                                    } else {
                                        var_3 = func_00543040();
                                        D_0055697C = var_3;
                                    }
                                } else {
                                    var_3 = func_00542C90();
                                }
                            } else {
                                var_3 = func_005435E8();
                                D_00556600 = var_3;
                            }
                        } else if (arg0 != 0x30989882) {
                            if (arg0 <= 0x30989882U) {
                                var_3 = 0;
                                if (arg0 != 0x2AC24A2B) {

                                } else {
                                    var_3 = func_00543098();
                                    D_0055656C = var_3;
                                }
                            } else if (arg0 != 0x37BDD2FF) {
                                var_3 = 0;
                                if (arg0 != 0x41C479BE) {

                                } else {
                                    var_3 = func_00542E50();
                                    D_00556994 = var_3;
                                }
                            } else {
                                var_3 = func_00542BF0();
                            }
                        } else {
                            var_3 = func_005434C8();
                            D_00632834 = var_3;
                        }
                    } else {
                        var_3 = func_005431B8();
                        D_00556560 = var_3;
                    }
                } else if (arg0 != 0x52E08D96) {
                    if (arg0 <= 0x52E08D96U) {
                        if (arg0 != 0x4DF44DC5) {
                            if (arg0 <= 0x4DF44DC5U) {
                                var_3 = 0;
                                if (arg0 != 0x4BF700EC) {

                                } else {
                                    var_3 = func_00542F88();
                                    D_00556978 = var_3;
                                }
                            } else if (arg0 != 0x4FC5D8D4) {
                                var_3 = 0;
                                if (arg0 != 0x50DC7FF1) {

                                } else {
                                    var_3 = func_005432D8();
                                }
                            } else {
                                var_3 = func_00543288();
                                D_00632838 = var_3;
                            }
                        } else {
                            var_3 = func_00542E28();
                            D_00556080 = var_3;
                        }
                    } else if (arg0 != 0x68FA3F74) {
                        if (arg0 <= 0x68FA3F74U) {
                            if (arg0 != 0x562D82BC) {
                                var_3 = 0;
                                if (arg0 != 0x607ABCAB) {

                                } else {
                                    var_3 = func_00542DD8();
                                }
                            } else {
                                goto block_75;
                            }
                        } else if (arg0 != 0x692031E5) {
                            var_3 = 0;
                            if (arg0 != 0x6BE7C956) {

                            } else {
                                var_3 = func_00543610();
                                D_005565B0 = var_3;
                            }
                        } else {
                            var_3 = func_00543540();
                            D_005564F4 = var_3;
                        }
                    } else {
                        var_3 = func_00542D30();
                        D_00554DC0 = var_3;
                    }
                } else {
                    var_3 = func_00543168();
                    D_00554DC8 = var_3;
                }
            } else {
                var_3 = func_00542C40();
            }
        } else if (arg0 != 0xC02F5DC2) {
            if (arg0 <= 0xC02F5DC2U) {
                if (arg0 != 0xA77CB5FD) {
                    if (arg0 <= 0xA77CB5FDU) {
                        if (arg0 != 0x8E062B8B) {
                            if (arg0 <= 0x8E062B8BU) {
                                var_3 = 0;
                                if (arg0 != 0x80862421) {

                                } else {
                                    var_3 = func_005430E8();
                                    D_00556564 = var_3;
                                }
                            } else if (arg0 != 0x8E9E69B0) {
                                var_3 = 0;
                                if (arg0 != 0x97AA6C9C) {

                                } else {
                                    var_3 = func_00543380();
                                }
                            } else {
                                var_3 = func_00543190();
                                D_006321B4 = var_3;
                            }
                        } else {
                            var_3 = func_00543208();
                        }
                    } else if (arg0 != 0xB21B730A) {
                        if (arg0 <= 0xB21B730AU) {
                            var_3 = 0;
                            if (arg0 != 0xAFF37071) {

                            } else {
                                var_3 = func_00542FE8();
                                D_00556980 = var_3;
                            }
                        } else if (arg0 != 0xB635D93C) {
                            var_3 = 0;
                            if (arg0 != 0xB677F68B) {

                            } else {
                                var_3 = func_00543478();
                                D_00556578 = var_3;
                            }
                        } else {
                            goto block_75;
                        }
                    } else {
                        var_3 = func_00543590();
                    }
                } else {
                    var_3 = func_00543518();
                    D_00555F30 = var_3;
                }
            } else if (arg0 != 0xE2942BEC) {
                if (arg0 <= 0xE2942BECU) {
                    if (arg0 != 0xCB316CF3) {
                        if (arg0 <= 0xCB316CF3U) {
                            var_3 = 0;
                            if (arg0 != 0xC0C4B6A8) {

                            } else {
block_75:
                                var_3 = func_00542CE0();
                            }
                        } else if (arg0 != 0xDB2D8A68) {
                            var_3 = 0;
                            if (arg0 != 0xDC2FDC5C) {

                            } else {
                                var_3 = func_00542D08();
                            }
                        } else {
                            var_3 = func_00543568();
                            D_00556628 = var_3;
                        }
                    } else {
                        var_3 = func_005433D0();
                    }
                } else if (arg0 != 0xE7819B23) {
                    if (arg0 <= 0xE7819B23U) {
                        if (arg0 != 0xE32A19E1) {
                            var_3 = 0;
                            if (arg0 != 0xE4FA2308) {

                            } else {
                                var_3 = func_005432B0();
                                D_00556990 = var_3;
                            }
                        } else {
                            var_3 = func_00542D80();
                            D_006335A4 = var_3;
                        }
                    } else if (arg0 != 0xEDB5BAB2) {
                        var_3 = 0;
                        if (arg0 != 0xF23EA323) {

                        } else {
                            var_3 = func_00543328();
                        }
                    } else {
                        var_3 = func_00543230();
                    }
                } else {
                    var_3 = func_00543140();
                    D_0055696C = var_3;
                }
            } else {
                var_3 = func_00542EB8();
                D_00556704 = var_3;
            }
        } else {
            var_3 = func_00543420();
        }
    } else {
        var_3 = func_00542F10();
        D_0055698C = var_3;
    }
    if (var_3 == 0) {
        var_3 = func_00252740(arg0);
        if (var_3 == 0) {
            var_3 = func_0027A7E8(arg0);
            if (var_3 == 0) {
                var_3 = func_0027E198(arg0);
                if (var_3 == 0) {
                    var_3 = func_00246E80(arg0);
                    if (var_3 == 0) {
                        var_3 = func_001282B0(arg0);
                        if (var_3 == 0) {
                            var_3 = func_0018C6B8(arg0);
                        }
                    }
                }
            }
        }
    }
    return var_3;
}

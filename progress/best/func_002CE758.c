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

s32 func_002A48C8(s32);                             /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002CE730(void *);                      /* extern */
s32 func_002CEB70(void *, void *);                  /* extern */
s32 func_002CEC80(void *, void *);                  /* extern */
M2C_UNK func_002CEDE8(s32, void *);                 /* extern */
s32 func_002CF320(s32, M2C_UNK);                    /* extern */
s32 func_004DE3E0(s64, M2C_UNK);                    /* extern */
s64 func_004DF418(s64, M2C_UNK);                    /* extern */
s64 func_004DF9E8(s64, M2C_UNK);                    /* extern */
extern M2C_UNK D_0055EB58;

s32 func_002CE758(s32 arg0, u32 arg1, void *arg2) {
    s32 temp_16;
    s32 temp_19;
    s32 temp_4;
    s32 var_19;
    s32 var_20;
    s64 temp_16_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_3;
    u32 var_16;
    u32 var_3;
    void *temp_17;
    void *temp_4_2;
    void *temp_4_3;

    temp_4 = arg0 * 0x50;
    var_20 = 0;
    temp_17 = temp_4 + &D_0055EB58;
    if (arg1 != 0x4010426E) {
        if (arg1 <= 0x4010426EU) {
            if (arg1 != 0x4004426A) {
                if (arg1 <= 0x4004426AU) {
                    if (arg1 != 0x20004269) {
                        if (arg1 <= 0x20004269U) {
                            if (arg1 != 0x20004268) {
                                var_20 = 0x16;
                            } else {
                                var_19 = func_002A48C8(temp_4);
                                func_002CE730(temp_17);
                                goto block_64;
                            }
                        } else if (arg1 == 0x40044266) {
                            M2C_FIELD(arg2, u32 *, 0) = (u32) M2C_FIELD(temp_17, u32 *, 0x18);
                        } else {
                            var_20 = 0x16;
                        }
                    } else if (M2C_FIELD(temp_17, void **, 0x1C) == NULL) {
                        var_20 = 0x16;
                    } else {
                        var_19 = func_002A48C8(temp_4);
                        if (M2C_FIELD(temp_17, u8 *, 0x40) == 0) {
                            var_20 = func_002CF320(M2C_FIELD(M2C_FIELD(temp_17, void **, 0x1C), s32 *, 0x14), 1);
                            if (var_20 == 0) {
                                M2C_FIELD(temp_17, u8 *, 0x40) = 1U;
                            }
                        }
block_64:
                        func_002A4920(var_19);
                    }
                } else if (arg1 != 0x40044274) {
                    if (arg1 <= 0x40044274U) {
                        if (arg1 != 0x40044271) {
                            var_20 = 0x16;
                        } else {
                            M2C_FIELD(arg2, s16 *, 2) = 1;
                            M2C_FIELD(arg2, u32 *, 0) = 1;
                        }
                    } else {
                        switch (arg1) {             /* irregular */
                        case 0x4008426F:
                            M2C_FIELD(arg2, u32 *, 0) = (u32) M2C_FIELD(temp_17, u32 *, 0x30);
                            M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(temp_17, s32 *, 0x38);
                            break;
                        default:
                            var_20 = 0x16;
                            break;
                        case 0x4004667F:
                            temp_19 = func_002A48C8(temp_4);
                            var_16 = M2C_FIELD(temp_17, u32 *, 0x10);
                            if (M2C_FIELD(temp_17, s32 *, 8) != 0) {
                                var_16 += M2C_FIELD(temp_17, s32 *, 0x14);
                            }
                            func_002A4920(temp_19);
                            M2C_FIELD(arg2, u32 *, 0) = var_16;
                            break;
                        }
                    }
                } else {
                    M2C_FIELD(arg2, u32 *, 0) = (u32) M2C_FIELD(temp_17, u32 *, 0x44);
                }
            } else {
                temp_4_2 = M2C_FIELD(temp_17, void **, 0x1C);
                if (temp_4_2 == NULL) {
                    var_20 = 0x16;
                } else {
                    M2C_FIELD(arg2, u32 *, 0) = (u32) M2C_FIELD(temp_4_2, u32 *, 0xC);
                }
            }
        } else {
            temp_2 = (0x8004 << 0x10) | 0x667E;
            if (arg1 != temp_2) {
                if (temp_2 >= arg1) {
                    temp_2_2 = (0x8004 << 0x10) | 0x4270;
                    if (arg1 != temp_2_2) {
                        if (temp_2_2 >= arg1) {
                            if (arg1 == 0x4020426B) {
                                temp_4_3 = M2C_FIELD(temp_17, void **, 0x1C);
                                if (temp_4_3 != NULL) {
                                    func_002CEDE8(M2C_FIELD(temp_4_3, s32 *, 0x14), arg2);
                                } else {
                                    var_20 = 0x16;
                                }
                            } else {
                                var_20 = 0x16;
                            }
                        } else if (arg1 == ((0x8004 << 0x10) | 0x4275)) {
                            M2C_FIELD(temp_17, u32 *, 0x44) = (u32) (M2C_FIELD(arg2, u32 *, 0) != 0);
                        } else {
                            var_20 = 0x16;
                        }
                    } else {
                        M2C_FIELD(temp_17, u8 *, 0x42) = (u8) M2C_FIELD(arg2, u32 *, 0);
                    }
                } else {
                    temp_2_3 = (0x8010 << 0x10) | 0x426D;
                    if (arg1 != temp_2_3) {
                        if (temp_2_3 >= arg1) {
                            var_20 = 0x16;
                            if (arg1 != ((0x8008 << 0x10) | 0x4267)) {

                            } else {
                                var_20 = func_002CEB70(temp_17, arg2);
                            }
                        } else if (arg1 != ((0x8020 << 0x10) | 0x426C)) {
                            if (arg1 == ((0xC004 << 0x10) | 0x4266)) {
                                if (M2C_FIELD(temp_17, void **, 0x1C) != NULL) {
                                    var_20 = 0x16;
                                } else {
                                    temp_3 = M2C_FIELD(arg2, u32 *, 0);
                                    if (temp_3 > 0x8000U) {
                                        var_3 = 0x8000;
                                        goto block_55;
                                    }
                                    if (temp_3 >= 0x20U) {
                                        M2C_FIELD(temp_17, u32 *, 0x18) = temp_3;
                                    } else {
                                        var_3 = 0x20;
block_55:
                                        M2C_FIELD(arg2, u32 *, 0) = var_3;
                                        M2C_FIELD(temp_17, u32 *, 0x18) = var_3;
                                    }
                                }
                            } else {
                                var_20 = 0x16;
                            }
                        } else {
                            var_20 = func_002CEC80(temp_17, arg2);
                        }
                    } else {
                        temp_16 = (s64) M2C_FIELD(arg2, u32 *, 0) * 0x64;
                        temp_16_2 = temp_16 + func_004DE3E0(M2C_FIELD(arg2, s64 *, 8), 0x2710);
                        M2C_FIELD(temp_17, s64 *, 0x20) = temp_16_2;
                        if ((temp_16_2 == 0) && (M2C_FIELD(arg2, s64 *, 8) != 0)) {
                            M2C_FIELD(temp_17, s64 *, 0x20) = 1;
                        }
                    }
                }
            } else if (M2C_FIELD(arg2, u32 *, 0) != 0) {
                M2C_FIELD(temp_17, s64 *, 0x20) = -1;
            } else {
                M2C_FIELD(temp_17, s64 *, 0x20) = 0;
            }
        }
    } else {
        M2C_FIELD(arg2, u32 *, 0) = func_004DF418(M2C_FIELD(temp_17, s64 *, 0x20), 0x64);
        M2C_FIELD(arg2, s64 *, 8) = (s64) (func_004DF9E8(M2C_FIELD(temp_17, s64 *, 0x20), 0x64) * 0x2710);
    }
    return var_20;
}

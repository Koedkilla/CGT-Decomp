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

M2C_UNK func_0011C048(void *);                      /* extern */
M2C_UNK func_00164D30(void *, void *);              /* extern */
M2C_UNK func_00164DA8(void *, void *);              /* extern */
M2C_UNK func_00178D80(M2C_UNK, s32 *, M2C_UNK, M2C_UNK); /* extern */
s32 func_00181698();                                /* extern */
s32 func_00181880();                                /* extern */
s32 func_001818B0();                                /* extern */
M2C_UNK func_001D5F38(void *, M2C_UNK);             /* extern */
s32 func_001D8E78(void *, void *);                  /* extern */
s32 func_001DEB90();                                /* extern */
s32 func_001E6260(void *, M2C_UNK);                 /* extern */
M2C_UNK func_001F0068(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_001F8C98(void *);                      /* extern */
M2C_UNK func_001FC698(void *);                      /* extern */
M2C_UNK func_0022C6C0(void *, M2C_UNK);             /* extern */
M2C_UNK func_0022F328(void *);                      /* extern */
void *func_00317658(s32, u8, M2C_UNK);              /* extern */
s32 func_00372628(s32);                             /* extern */
s32 func_004813B0(s32, M2C_UNK);                    /* extern */
M2C_UNK func_004819C0(s32, M2C_UNK);                /* extern */
M2C_UNK func_004819D8(s32, M2C_UNK);                /* extern */
extern void *D_00551AC8;
extern void *D_0055F988;
extern void *D_005627C8;

s32 func_001D98D0(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp38;
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_4;
    s32 temp_2_6;
    s32 temp_3;
    s32 temp_3_3;
    s32 temp_3_5;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_20;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_4;
    s32 var_5;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_4_7;
    void *var_16;

    var_2 = 0;
    if (func_001DEB90() != 1) {
        var_20 = 0;
        temp_2 = func_00181698();
        if (temp_2 != 1) {
            goto block_17;
        }
        if (func_001818B0() != temp_2) {
            goto block_17;
        }
        if (arg3 != 0) {
            goto block_17;
        }
        temp_4 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
        if (temp_4 == 0) {
            goto block_17;
        }
        if (func_00372628(temp_4) != temp_2) {
block_17:
            if (M2C_FIELD(arg1, void **, 0x8F0) == NULL) {
                var_2_2 = 0;
            } else {
                var_2_2 = ((u64) M2C_FIELD(M2C_FIELD(arg1, void **, 0x8F0), u64 *, 0x60) >> 1) & 0xFFFF & 1;
            }
            if (var_2_2 != 0) {
                func_001FC698(arg1);
            }
            temp_4_2 = M2C_FIELD(arg1, s32 *, 0x970);
            if ((temp_4_2 == 0) || (temp_4_2 == M2C_FIELD(arg0, s32 *, 0x970)) || (((((s32) M2C_FIELD(arg0, s32 *, 0x978) >> 0x1A) & 1) == 1) && (M2C_FIELD(arg0, s32 *, 0x888) == temp_4_2)) || (var_2 = 0, (func_001E6260(arg1, 1) != 0))) {
                func_0011C048(arg1);
                temp_3 = M2C_FIELD(arg1, s32 *, 0x440);
                if (temp_3 != 2) {
                    if (temp_3 == 3) {
                        func_0022C6C0(arg1, 1);
                        temp_2_2 = M2C_FIELD(arg1, void **, 0x4C);
                        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg1 + M2C_FIELD(temp_2_2, s16 *, 0x158), 6);
                    }
                    func_0022F328(arg1);
                    func_001F8C98(arg1);
                    temp_4_3 = M2C_FIELD(arg1, void **, 0x8A4);
                    if (temp_4_3 != NULL) {
                        func_00164DA8(temp_4_3, arg1);
                        if (M2C_FIELD(arg1, void **, 0x8A4) != NULL) {
                            M2C_FIELD(arg1, s32 *, 0xA00) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                        }
                    }
                    M2C_FIELD(arg1, void **, 0x8A4) = NULL;
                }
                temp_3_2 = M2C_FIELD(arg1, void **, 0x4C);
                if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x12C)(arg1 + M2C_FIELD(temp_3_2, s16 *, 0x128)) != arg0) {
                    if (arg0 == NULL) {
                        temp_3_3 = M2C_FIELD(arg1, s32 *, 0x440);
                        if ((temp_3_3 == 2) || (temp_3_3 == 3)) {
                            func_0022C6C0(arg1, 1);
                            temp_2_3 = M2C_FIELD(arg1, void **, 0x4C);
                            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg1 + M2C_FIELD(temp_2_3, s16 *, 0x158), 6);
                        }
                        func_0022F328(arg1);
                        func_001F8C98(arg1);
                    }
                    temp_4_4 = M2C_FIELD(arg1, void **, 0x8A4);
                    if (temp_4_4 != NULL) {
                        func_00164DA8(temp_4_4, arg1);
                    }
                    if (M2C_FIELD(arg1, void **, 0x8A4) != arg0) {
                        M2C_FIELD(arg1, s32 *, 0xA00) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                    }
                    M2C_FIELD(arg1, void **, 0x8A4) = arg0;
                    if (arg0 != NULL) {
                        func_001D5F38(arg1, 1);
                        func_00164D30(arg0, arg1);
                        M2C_FIELD(arg1, s64 *, 0x770) = (s64) (M2C_FIELD(arg1, s64 *, 0x770) | (0x8000 << 0x24));
                        temp_4_5 = M2C_FIELD(arg0, void **, 0x864);
                        if (temp_4_5 != NULL) {
                            M2C_FIELD(temp_4_5, s64 *, 0x140) = (s64) (M2C_FIELD(temp_4_5, s64 *, 0x140) | 4);
                        }
                    }
                    var_20 = 1;
                }
                func_0022C6C0(arg1, 2);
                if ((var_20 == 1) && (arg2 == var_20)) {
                    if (func_001D8E78(arg0, arg1) != 0) {
                        temp_16 = M2C_FIELD(arg0, s32 *, 0x1060);
                        func_004819C0(temp_16, 0x3E4CCCCD);
                        func_004819D8(temp_16, 0x3E4CCCCD);
                        if (func_004813B0(temp_16, 0x60) != 0) {
                            M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x20);
                        }
                    }
                    func_001F0068(arg0, 5, 6, 0, 1, 0, 0, 0, 0, 0, 7, 0);
                }
                var_16 = func_00317658(D_0055F9C0, M2C_FIELD(arg0, u8 *, 0x11), 1);
                if (var_16 != NULL) {
                    do {
                        if (var_16 != arg0) {
                            temp_3_4 = M2C_FIELD(var_16, void **, 0x4C);
                            if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x12C)(var_16 + M2C_FIELD(temp_3_4, s16 *, 0x128)) == arg1) {
                                var_4 = 1;
                                if (((((u64) M2C_FIELD(var_16, u64 *, 0x1378) >> 0x32) & 0xFF & 1) == 1) && ((temp_3_5 = M2C_FIELD(var_16, s32 *, 0x10A0), (((temp_3_5 >> 6) & 1) == 1)) || ((!(temp_3_5 & 1) ? 0 : 1) == 0))) {
                                    var_4 = 0;
                                }
                                if (var_4 == 1) {
                                    if (arg0 == NULL) {
                                        temp_2_4 = M2C_FIELD(var_16, s32 *, 0x440);
                                        if ((temp_2_4 == 2) || (temp_2_4 == 3)) {
                                            func_0022C6C0(var_16, 1);
                                            temp_2_5 = M2C_FIELD(var_16, void **, 0x4C);
                                            M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(var_16 + M2C_FIELD(temp_2_5, s16 *, 0x158), 6);
                                        }
                                        func_0022F328(var_16);
                                        func_001F8C98(var_16);
                                    }
                                    temp_4_6 = M2C_FIELD(var_16, void **, 0x8A4);
                                    if (temp_4_6 != NULL) {
                                        func_00164DA8(temp_4_6, var_16);
                                    }
                                    if (M2C_FIELD(var_16, void **, 0x8A4) != arg0) {
                                        M2C_FIELD(var_16, s32 *, 0xA00) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                                    }
                                    M2C_FIELD(var_16, void **, 0x8A4) = arg0;
                                    if (arg0 != NULL) {
                                        func_001D5F38(var_16, 1);
                                        func_00164D30(arg0, var_16);
                                        M2C_FIELD(var_16, s64 *, 0x770) = (s64) (M2C_FIELD(var_16, s64 *, 0x770) | (0x8000 << 0x24));
                                        temp_4_7 = M2C_FIELD(arg0, void **, 0x864);
                                        if (temp_4_7 != NULL) {
                                            M2C_FIELD(temp_4_7, s64 *, 0x140) = (s64) (M2C_FIELD(temp_4_7, s64 *, 0x140) | 4);
                                        }
                                    }
                                    func_0022C6C0(var_16, 2);
                                    var_20 = 1;
                                }
                            }
                        }
                        var_16 = M2C_FIELD(var_16, void **, 0x14);
                    } while (var_16 != NULL);
                }
                if (temp_2 == 1) {
                    temp_2_6 = func_00181880();
                    if (temp_2_6 == temp_2) {
                        if (var_20 == temp_2_6) {
                            var_5 = 0xFFFFFFFF;
                            if (arg1 != NULL) {
                                var_5 = M2C_FIELD(arg1, s32 *, 4);
                            }
                            sp20 = 0x1A;
                            M2C_FIELD(&sp20, s32 *, 4) = var_5;
                            M2C_FIELD(&sp20, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
                            M2C_FIELD(&sp20, s32 *, 0x18) = var_20;
                            func_00178D80(3, &sp20, 1, 0);
                        }
                    }
                }
                var_3 = -1;
                if (D_00551AC8 != NULL) {
                    sp20 = M2C_FIELD(arg0, s32 *, 4);
                    if (arg1 != NULL) {
                        var_3 = M2C_FIELD(arg1, s32 *, 4);
                    }
                    sp24 = var_3;
                    sp28 = 1;
                    M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, s32 *, void *), 0xC)(0xB0, &sp20, D_00551AC8);
                }
                var_2 = var_20;
            }
            /* Duplicate return node #90. Try simplifying control flow for better match */
            return var_2;
        }
        sp28 = M2C_FIELD(arg1, s32 *, 4);
        sp20 = 0x1B;
        sp24 = M2C_FIELD(arg0, s32 *, 4);
        sp38 = temp_2;
        func_00178D80(3, &sp20, 1, 0);
        return 0;
    }
    return var_2;
}

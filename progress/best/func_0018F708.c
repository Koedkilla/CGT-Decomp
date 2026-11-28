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

M2C_UNK func_00150848(s32, u8, M2C_UNK);            /* extern */
M2C_UNK func_00152558();                            /* extern */
M2C_UNK func_00152588();                            /* extern */
s32 func_001529D0();                                /* extern */
s32 func_001529E0(s32);                             /* extern */
M2C_UNK func_00152BF8(u8, M2C_UNK);                 /* extern */
s32 func_00152C98(u8);                              /* extern */
s32 func_00152D20();                                /* extern */
s32 func_00152D58(s32);                             /* extern */
u8 func_00152DD8(s32);                              /* extern */
M2C_UNK func_0018E7C8(M2C_UNK *, u8);               /* extern */
M2C_UNK func_0018ED08(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0018EEC0(M2C_UNK *);                   /* extern */
M2C_UNK func_00248E48(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_0027F0E8(s32);                             /* extern */
M2C_UNK func_003BC650(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK, s32 *); /* extern */
s32 func_004C5E98(s32, s32);                        /* extern */
M2C_UNK ovl_netgui_a_func_00152538(M2C_UNK);        /* extern */
M2C_UNK ovl_netgui_a_func_00152618(u8);             /* extern */
extern s32 D_00555F30;
extern s32 D_005565B0;
extern s32 D_00627080;
extern s32 D_0062739C;
extern M2C_UNK D_0062B940;
extern s32 D_006335A0;

void func_0018F708(M2C_UNK *arg0) {
    s32 temp_18;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_5;
    s32 temp_3;
    s32 var_18;
    s32 var_18_2;
    s32 var_20;
    s32 var_2;
    u8 temp_2;
    u8 temp_2_4;
    u8 var_16;

    var_18 = 0;
    var_20 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x480) == 8) {
        if (func_0027F0E8(D_005565B0) != 0) {
            var_20 = 1;
            func_00152588();
            goto block_3;
        }
    } else {
block_3:
        if (func_001529E0(func_001529D0()) == 1) {
            if (D_0062739C != 0) {
                var_18 = 1;
                func_00152BF8(M2C_FIELD(arg0, u8 *, 0x480), 1);
                func_00152558();
            } else if (func_00152D20() == 1) {
                var_18 = 1;
                func_00152BF8(M2C_FIELD(arg0, u8 *, 0x480), 0);
                func_00152558();
            }
            if (var_18 == 1) {
                temp_2 = M2C_FIELD(arg0, u8 *, 0x480) + 1;
                M2C_FIELD(arg0, u8 *, 0x480) = temp_2;
                if ((u32) (temp_2 & 0xFF) < 8U) {
                    ovl_netgui_a_func_00152618(temp_2 & 0xFF);
                    func_00150848(M2C_FIELD(arg0, s32 *, 0x224), M2C_FIELD(arg0, u8 *, 0x480), 1);
                    ovl_netgui_a_func_00152538(5);
                }
            }
            if (var_20 == 1) {
                temp_18 = M2C_FIELD(arg0, s32 *, 8);
                if (temp_18 == var_20) {
                    temp_2_2 = M2C_FIELD(arg0, s32 *, 0x224);
                    if ((((u32) (temp_2_2 - 1) > 2U) ? 0 : temp_18) != 0) {
                        var_16 = 0;
                        if ((s64) M2C_FIELD(arg0, u8 *, 0x480) & 0x100) {
                            var_18_2 = 0;
loop_20:
                            if (var_16 < 8U) {
                                if (func_00152C98(var_16) == 0) {
                                    M2C_FIELD(arg0, u8 *, 0x480) = var_16;
                                    var_18_2 = 1;
                                    ovl_netgui_a_func_00152618(var_16);
                                    temp_2_3 = M2C_FIELD(arg0, s32 *, 0);
                                    M2C_FIELD(arg0, s32 *, 0) = 0x16;
                                    M2C_FIELD(arg0, s32 *, 4) = temp_2_3;
                                } else {
                                    var_16 = (var_16 + 1) & 0xFF;
                                    goto loop_20;
                                }
                            }
                            var_2 = var_16 < 8U;
                            if (!((s64) M2C_FIELD(arg0, u8 *, 0x480) & 0x100)) {
                                var_2 = var_16 < 8U;
                                if (var_18_2 == 1) {
                                    M2C_FIELD(arg0, u8 *, 0x480) = var_16;
                                    ovl_netgui_a_func_00152618(var_16 & 0xFF);
                                    func_0018E7C8(arg0, M2C_FIELD(arg0, u8 *, 0x480));
                                    var_2 = var_16 < 8U;
                                }
                            }
                            if (var_2 == 0) {
                                func_00248E48(D_00555F30, 0x8000700D, 0);
                                func_003BC650(D_006335A0, D_00555F30, 4);
                                temp_3 = M2C_FIELD(arg0, s32 *, 0);
                                M2C_FIELD(arg0, s32 *, 0) = 0x25;
                                M2C_FIELD(arg0, s32 *, 4) = temp_3;
                            }
                        } else {
                            goto block_29;
                        }
                    } else {
block_29:
                        if ((temp_18 == 1) && ((((u32) (temp_2_2 - 1) > 2U) ? 0 : temp_18) != 0)) {
                            if (func_004C5E98(D_00627080 + 4, D_00627080 + 0x24) != 0) {
                                if (func_00152D58(D_00627080 + 4) == temp_18) {
                                    func_00248E48(D_00555F30, 0x80007015, 0);
                                    func_003BC650(D_006335A0, D_00555F30, 4);
                                } else {
                                    goto block_36;
                                }
                            } else {
                                temp_2_4 = func_00152DD8(D_00627080 + 4);
                                if (temp_2_4 != 0xFFFFFFFF) {
                                    func_0018E7C8(&D_0062B940, temp_2_4);
                                } else {
                                    goto block_36;
                                }
                            }
                        } else {
                            goto block_36;
                        }
                    }
                } else {
block_36:
                    temp_2_5 = M2C_FIELD(arg0, s32 *, 0);
                    M2C_FIELD(arg0, s32 *, 0) = 0xB;
                    M2C_FIELD(arg0, s32 *, 4) = temp_2_5;
                    func_003BC678(D_006335A0, 0xDB2D8A68, 4, &D_006335A0);
                }
            }
        } else {
            M2C_FIELD(arg0, u8 *, 0x480) = 8U;
            func_00152588();
            if (M2C_FIELD(arg0, s32 *, 8) == 1) {
                func_0018EEC0(arg0);
                M2C_FIELD(arg0, s32 *, 0x218) = 0;
            } else {
                func_0018ED08(arg0, 0);
                M2C_FIELD(arg0, s32 *, 0x21C) = 0;
            }
        }
    }
}

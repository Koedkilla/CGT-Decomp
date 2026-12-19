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

M2C_UNK func_001F0068(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 func_0022F428(void *);                          /* extern */
M2C_UNK func_0022F518(void *);                      /* extern */
M2C_UNK ovl_netgui_a_func_00193820(void *, void *); /* extern */
extern void *D_00551AC8;
extern void *D_00552050;
extern s8 D_0055F920;
extern void *D_0055F988;
extern s32 D_006233A8;
extern M2C_UNK D_00636278;

void func_0022BD40(void *arg0, void *arg1, s32 arg3, f32 fparg0) {
    s32 sp20;
    s32 sp24;
    s32 temp_3_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_19;
    s32 var_3;
    s32 var_3_2;
    s32 var_5;
    u8 temp_3;
    void *temp_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;

    if ((M2C_FIELD(D_00552050, s32 *, 8) != 2) || (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920)) {
        if (arg1 != NULL) {
            M2C_FIELD(arg0, void **, 0x728) = arg1;
            M2C_FIELD(arg0, s32 *, 0x724) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
        }
        if (D_00551AC8 != NULL) {
            var_3 = -1;
            sp20 = M2C_FIELD(arg0, s32 *, 4);
            if (arg1 != NULL) {
                var_3 = M2C_FIELD(arg1, s32 *, 4);
            }
            sp24 = var_3;
            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, s32 *, void *), 0xC)(0x12, &sp20, D_00551AC8);
        }
        if (func_0022F428(arg0) != 0) {
            M2C_FIELD(arg0, f32 *, 0x180) = (f32) (M2C_FIELD(arg0, f32 *, 0x180) - fparg0);
            if (D_00551AC8 != NULL) {
                var_3_2 = -1;
                if (fparg0 > 0.0f) {
                    sp20 = M2C_FIELD(arg0, s32 *, 4);
                    if (arg1 != NULL) {
                        var_3_2 = M2C_FIELD(arg1, s32 *, 4);
                    }
                    sp24 = var_3_2;
                    M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, s32 *, void *), 0xC)(0x13, &sp20, D_00551AC8);
                }
            }
            if (M2C_FIELD(arg0, f32 *, 0x180) <= 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x180) = 0.0f;
                func_0022F518(arg0);
                if (arg1 != NULL) {
                    temp_5 = M2C_FIELD(arg1, s32 *, 0);
                    if (temp_5 == 1) {
                        temp_3 = M2C_FIELD(arg1, u8 *, 0x11);
                        temp_3_2 = temp_3 == D_0055F920;
                        if (temp_3_2 == temp_5) {
                            temp_5_2 = M2C_FIELD(arg0, s32 *, 0);
                            var_19 = 0;
                            if ((temp_5_2 == temp_3_2) && ((M2C_FIELD(arg1, s32 *, 0x440) ^ 9) == 0)) {
                                var_19 = ((s64) (M2C_FIELD(arg1, s64 *, 0xFB8) << 0x1F) >> 0x20) & 1;
                            }
                            if (((*(temp_3 + (M2C_FIELD(arg0, u8 *, 0x11) * 3) + &D_00636278) ^ 1) == 0) && (temp_5_2 != 0) && (temp_5_2 == 1)) {
                                temp_3_3 = M2C_FIELD(arg0, void **, 0x4C);
                                if (M2C_FIELD(temp_3_3, s32 (**)(void *, s32, u8), 0xDC)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0xD8), temp_5_2, temp_3) == 0) {
                                    temp_3_4 = M2C_FIELD(arg1, void **, 0x8F4);
                                    if (temp_3_4 != NULL) {
                                        M2C_FIELD(temp_3_4, u16 *, 0xA) = (u16) (M2C_FIELD(temp_3_4, u16 *, 0xA) + 1);
                                        temp_4 = M2C_FIELD(arg1, void **, 0x8F4);
                                        var_5 = D_006233A8;
                                        if (temp_4 != NULL) {
                                            ovl_netgui_a_func_00193820(temp_4, arg0);
                                            goto block_28;
                                        }
                                    } else {
block_28:
                                        var_5 = D_006233A8;
                                    }
                                    if (((var_5 == 0) || ((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - var_5) >= 0x2711U)) && !(M2C_FIELD(arg1, s8 *, 0xF03) & 1) && (var_19 == 0)) {
                                        func_001F0068(arg1, 0x76E, 0x76E, 1, 1, 0, 0, 0, 0, 0, 7, 0);
                                        D_006233A8 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                                    }
                                }
                            }
                        }
                    }
                }
                temp_2 = M2C_FIELD(arg0, void **, 0x4C);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32), 0x174)(arg0 + M2C_FIELD(temp_2, s16 *, 0x170), arg3);
            }
        }
    }
}

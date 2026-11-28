/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_001F0068(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_001F8E80(void *);                      /* extern */
s32 func_001FBD08(void *);                          /* extern */
void *func_00317658(s32, u8, M2C_UNK);              /* extern */
s32 func_004BDB00(M2C_UNK);                         /* extern */
M2C_UNK ovl_netgui_a_func_00166578(void *, M2C_UNK, M2C_UNK); /* extern */
extern void *D_00551AC8;
extern void *D_0055F988;
extern s32 D_0055F9C0;
extern s32 D_006233C4;

void func_00144B00(void *arg0) {
    M2C_UNK var_5;
    M2C_UNK var_6;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_16_4;
    s32 temp_16_5;
    s32 var_19;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    u32 var_20;
    void *temp_3;
    void *var_17;
    void *var_17_2;
    void *var_17_3;

    var_19 = 1;
    var_20 = 0;
    if (D_00551AC8 != NULL) {
        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, M2C_UNK), 0xC)(0xA3, 0);
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x3E0);
    if (temp_3 != NULL) {
        var_17 = func_00317658(D_0055F9C0, M2C_FIELD(temp_3, u8 *, 0x11), 1);
        if (var_17 != NULL) {
            do {
                temp_16 = func_001FBD08(var_17);
                if ((temp_16 == func_001FBD08(M2C_FIELD(arg0, void **, 0x3E0))) && !(((u64) M2C_FIELD(var_17, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
                    if (M2C_FIELD(var_17, s32 *, 0x784) != 0) {
                        var_3 = 0;
                        if (!(M2C_FIELD(var_17, s32 *, 0xF00) & 0x04000000)) {
                            var_3 = M2C_FIELD(var_17, s32 *, 0x894);
                        }
                        var_19 = (var_3 == 0) ? 0 : var_19;
                    }
                    var_20 += 1;
                }
                var_17 = M2C_FIELD(var_17, void **, 0x14);
            } while (var_17 != NULL);
        }
        if (var_19 != 0) {
            var_17_2 = func_00317658(D_0055F9C0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x3E0), u8 *, 0x11), 1);
            if (var_17_2 != NULL) {
                do {
                    temp_16_2 = func_001FBD08(var_17_2);
                    if ((temp_16_2 == func_001FBD08(M2C_FIELD(arg0, void **, 0x3E0))) && !(((u64) M2C_FIELD(var_17_2, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
                        if (var_17_2 != M2C_FIELD(arg0, void **, 0x3E0)) {
                            var_3_2 = 0;
                            if (M2C_FIELD(var_17_2, s32 *, 0xF00) & 0x04000000) {
                                var_3_2 = M2C_FIELD(var_17_2, s32 *, 0x894);
                            }
                            if (var_3_2 == 0) {
                                temp_16_3 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                                M2C_FIELD(var_17_2, s32 *, 0x894) = (s32) (temp_16_3 + func_004BDB00(0xFA));
                                M2C_FIELD(var_17_2, s32 *, 0xF00) = (s32) (M2C_FIELD(var_17_2, s32 *, 0xF00) | 0x04000000);
                            }
                        } else {
                            ovl_netgui_a_func_00166578(var_17_2, 3, 1);
                            M2C_FIELD(var_17_2, s32 *, 0x78C) = 3;
                        }
                    }
                    var_17_2 = M2C_FIELD(var_17_2, void **, 0x14);
                } while (var_17_2 != NULL);
            }
            if (var_20 >= 2U) {
                if ((D_006233C4 == 0) || ((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - D_006233C4) >= 0xBB9U)) {
                    var_5 = 0x3E0;
                    var_6 = 0x642;
                    goto block_48;
                }
            }
        } else {
            var_17_3 = func_00317658(D_0055F9C0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x3E0), u8 *, 0x11), 1);
            if (var_17_3 != NULL) {
                do {
                    temp_16_4 = func_001FBD08(var_17_3);
                    if ((temp_16_4 == func_001FBD08(M2C_FIELD(arg0, void **, 0x3E0))) && !(((u64) M2C_FIELD(var_17_3, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
                        if (var_17_3 != M2C_FIELD(arg0, void **, 0x3E0)) {
                            var_3_3 = 0;
                            if (!(M2C_FIELD(var_17_3, s32 *, 0xF00) & 0x04000000)) {
                                var_3_3 = M2C_FIELD(var_17_3, s32 *, 0x894);
                            }
                            if (var_3_3 == 0) {
                                temp_16_5 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                                M2C_FIELD(var_17_3, s32 *, 0x894) = (s32) (temp_16_5 + func_004BDB00(0xFA));
                                M2C_FIELD(var_17_3, s32 *, 0xF00) = (s32) (M2C_FIELD(var_17_3, s32 *, 0xF00) & 0xFBFFFFFF);
                            }
                        } else {
                            func_001F8E80(var_17_3);
                        }
                    }
                    var_17_3 = M2C_FIELD(var_17_3, void **, 0x14);
                } while (var_17_3 != NULL);
            }
            if (var_20 >= 2U) {
                if ((D_006233C4 == 0) || ((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - D_006233C4) >= 0xBB9U)) {
                    var_5 = 0xFA4;
                    var_6 = 0x602;
block_48:
                    func_001F0068(M2C_FIELD(arg0, void **, 0x3E0), var_5, var_6, 0, 1, 0, 0, 0, 0, 0);
                    D_006233C4 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                }
            }
        }
    }
}

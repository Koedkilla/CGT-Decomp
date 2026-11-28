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

M2C_UNK func_0013C5A0(void *);                      /* extern */
M2C_UNK func_001CA6B8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_001F7B68(void *, M2C_UNK);             /* extern */
s32 func_001F9D08(void *);                          /* extern */
M2C_UNK func_001FEE38(void *);                      /* extern */
M2C_UNK func_0022F328(void *);                      /* extern */
M2C_UNK func_0022F488(void *, M2C_UNK);             /* extern */
M2C_UNK func_0026BD88();                            /* extern */
extern s32 D_005544B8;
extern s8 D_0055F920;
extern void *D_0055F980;
extern void *D_0055F988;

void func_0022C6C0(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_3_3;
    s32 var_19;
    s32 var_3;
    u32 var_2;
    u8 temp_3_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_4;
    void *temp_4;

    temp_17 = ((M2C_FIELD(arg0, s32 *, 0) ^ 1) == 0) ? arg0 : NULL;
    if (temp_17 != NULL) {
        var_2 = arg1 - 4;
        if ((((u64) M2C_FIELD(temp_17, u64 *, 0x1378) >> 0x32) & 0xFF & 1) == 1) {
            func_0026BD88();
            goto block_3;
        }
    } else {
block_3:
        var_2 = arg1 - 4;
    }
    if (var_2 < 2U) {
        temp_3 = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xE4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xE0)) != 0) {
            temp_2 = M2C_FIELD(arg0, s32 *, 0x248);
            if (temp_2 < 0) {
                if (temp_2 & 0x80) {
                    var_3 = D_005544B8 | 1;
                } else {
                    var_3 = D_005544B8;
                }
                if ((var_3 != 0) == 1) {
                    func_0022F488(arg0, 0);
                }
                goto block_12;
            }
        }
    } else {
block_12:
        temp_3_2 = M2C_FIELD(arg0, u8 *, 0x11);
        if (((temp_3_2 ^ D_0055F920) == 0) || (M2C_FIELD(arg0, s32 *, 0x440) != 9) || (arg1 == (temp_3_2 != D_0055F920))) {
            if (arg1 == 0) {
                M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
                if (temp_17 != NULL) {
                    func_0013C5A0(temp_17);
                }
            }
            if (!(((s32) M2C_FIELD(arg0, s32 *, 8) >> 0xC) & 1)) {
                if (arg1 == 7) {
                    if ((temp_17 != NULL) && (M2C_FIELD(temp_17, u8 *, 0x11) != D_0055F920) && ((M2C_FIELD(temp_17, u32 *, 0x1374) & 0xFF & 1) || (M2C_FIELD(temp_17, s32 *, 0xC90) == 0xE))) {
                        func_001FEE38(temp_17);
                    }
                    if (arg1 == 7) {
                        temp_4 = temp_17 + 0x330;
                        if (temp_17 != NULL) {
                            M2C_FIELD(temp_4, s64 *, 0x108) = (s64) (M2C_FIELD(temp_4, s64 *, 0x108) & ~0x200);
                        }
                    }
                }
                if ((M2C_FIELD(arg0, s32 *, 0x440) != arg1) || (arg1 == 9)) {
                    if (temp_17 != NULL) {
                        if (arg1 == 4) {
                            func_001F7B68(temp_17, 0);
                        }
                        if ((M2C_FIELD(arg0, s32 *, 0x440) == 9) && (arg1 != 7) && (func_001F9D08(temp_17) == 0)) {
                            func_001CA6B8(temp_17, 1, 1);
                        }
                    }
                    temp_3_3 = M2C_FIELD(arg0, s32 *, 0x440);
                    if ((temp_3_3 != 5) || (arg1 != 4)) {
                        if (temp_3_3 == 0) {
                            func_0022F328(arg0);
                        }
                        var_19 = 1;
                        if (M2C_FIELD(arg0, s32 *, 0x450) == 2) {
                            temp_3_4 = M2C_FIELD(arg0, void **, 0x4C);
                            if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x12C)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0x128)) != 0) {
                                var_19 = ((arg1 ^ 7) == 0) ? 0 : 1;
                            }
                        }
                        M2C_FIELD(arg0, s32 *, 0x44C) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                        if (var_19 != 0) {
                            M2C_FIELD(arg0, s32 *, 0x450) = (s32) M2C_FIELD(arg0, s32 *, 0x440);
                        }
                        if (M2C_FIELD(arg0, s32 *, 0x440) == 4) {
                            M2C_FIELD(arg0, s32 *, 0x754) = 0;
                            if (temp_17 != NULL) {
                                func_001F7B68(temp_17, 0);
                            }
                        }
                        if ((M2C_FIELD(arg0, s32 *, 0x440) != arg1) && !(M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1)) {
                            M2C_FIELD(arg0, s64 *, 0x770) = (s64) ((M2C_FIELD(arg0, s64 *, 0x770) & ((0xBFFFFFFF * 4) | 3)) | (0x8000 << 0x11));
                        }
                        M2C_FIELD(arg0, s32 *, 0x440) = arg1;
                    }
                }
            }
        }
    }
}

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

s32 func_0040C9C8(s32);                             /* extern */
M2C_UNK func_0041D778(void *, s32, void *, void *, s32, s32, M2C_UNK); /* extern */
M2C_UNK func_0041ED60(void *, s32 *, void *, void *, void *, s32, s32); /* extern */
M2C_UNK func_0041F1D0(void *, void *, void *, s32, s32); /* extern */
M2C_UNK func_0041F4F0(void *, void *, void *, s32); /* extern */
s32 func_00421D20(void *);                          /* extern */
extern s32 *D_0055F950;
extern s32 D_0055F994;
extern s32 D_00561690;
extern s32 D_00567604;
extern s32 D_00567608;
extern s32 D_0056760C;
extern s32 D_00567BF4;

s32 func_0040CDE8(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 sp0;
    s32 sp4;
    s32 *temp_3_3;
    s32 *var_17;
    s32 *var_21;
    s32 *var_5;
    s32 temp_3;
    s32 var_23;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    void *temp_3_2;
    void *var_16;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xC);
    sp0 = 0;
    switch (temp_3) {                               /* irregular */
    case 4:
        break;
    case 1:
        func_0041D778(M2C_FIELD(arg0, void **, 0xE4), func_0040C9C8(D_0055F994), arg1, arg2, arg3, arg4, 0);
        break;
    case 0:
        if (D_00567BF4 & 0x200) {
        default:
            if ((arg2 != NULL) && ((u32) (M2C_FIELD(arg2, s32 *, 0) - 0x19) < 2U)) {
                sp0 = (u8) M2C_FIELD(arg2, u8 *, 7) < 0xFFU;
            }
            temp_3_2 = M2C_FIELD(arg0, void **, 0);
            var_21 = M2C_FIELD(temp_3_2, s32 **, 0x20);
            var_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE4), void **, 8);
            if (var_21 != NULL) {
                if ((*var_21 == 0) || (D_00567608 == 0)) {
                    var_21 = NULL;
                }
            }
            if (D_00561690 == 0) {
                var_5 = M2C_FIELD(temp_3_2, s32 **, 0x18);
            } else {
                var_5 = D_0055F950;
            }
            var_17 = var_5;
            if ((var_17 != NULL) && ((*var_17 == 0) || (D_00567604 == 0))) {
                var_17 = NULL;
            }
            if ((arg2 != NULL) && (M2C_FIELD(arg2, u16 *, 0xA) & 1)) {
                var_21 = NULL;
                var_17 = NULL;
            }
            sp4 = 0;
            if (var_16 != NULL) {
                do {
                    var_23 = 0;
                    if ((D_0056760C < 0) || (sp4 == D_0056760C)) {
                        var_3 = 0;
                        if ((arg2 != NULL) && (M2C_FIELD(arg2, s32 *, 8) & 0x100)) {
                            if (func_00421D20(var_16) != 0) {
                                if (M2C_FIELD(arg2, u16 *, 0xA) & 0x10) {
                                    goto block_34;
                                }
                                var_3 = 1;
                            } else {
block_34:
                                var_3 = (M2C_FIELD(arg2, u16 *, 0xA) & 0x2000) != 0;
                            }
                        }
                        if (var_3 != 0) {
                            func_0041ED60(var_16, M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 **, 0x1C), arg1, arg2, arg0 + 0xC0, arg3, arg4);
                            var_23 = 1;
                        }
                        if (var_23 == 0) {
                            if (!(((s32) M2C_FIELD(var_16, s32 *, 0x14) >> 2) & 1)) {
                                if (arg1 != NULL) {
                                    var_2 = M2C_FIELD(arg1, s32 *, 0x4C);
                                } else {
                                    var_2 = M2C_FIELD(M2C_FIELD(var_16, void **, 0x24), s32 *, 0x4C);
                                }
                                if ((var_2 & 0x90000) || (sp0 == 1)) {
                                    goto block_44;
                                }
                                goto block_51;
                            }
block_44:
                            if (var_17 != NULL) {
                                if (arg1 != NULL) {
                                    var_2_2 = M2C_FIELD(arg1, s32 *, 0x4C);
                                } else {
                                    var_2_2 = M2C_FIELD(M2C_FIELD(var_16, void **, 0x24), s32 *, 0x4C);
                                }
                                if (var_2_2 & 0x10000) {
                                    temp_3_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 **, 0x24);
                                    var_17 = (*temp_3_3 != 0) ? temp_3_3 : var_17;
                                }
                                func_0041ED60(var_16, var_17, arg1, arg2, arg0 + 0xC0, arg3, arg4);
                            } else {
block_51:
                                if (var_21 != NULL) {
                                    func_0041F1D0(var_16, arg1, arg2, arg3, arg4);
                                } else {
                                    func_0041F4F0(var_16, arg1, arg2, arg4);
                                }
                            }
                        }
                    }
                    var_16 = M2C_FIELD(var_16, void **, 0xC);
                    sp4 += 1;
                } while (var_16 != NULL);
            }
        }
        break;
    }
    return 1;
}

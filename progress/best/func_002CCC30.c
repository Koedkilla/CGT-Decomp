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

u16 func_00296AA0(u16);                             /* extern */
s32 func_0029DFD0(M2C_UNK);                         /* extern */
s32 func_002A5740(void *);                          /* extern */
void *func_002CD718(s32, s32, u16, s32);            /* extern */
M2C_UNK func_002CDAF0(void *, M2C_UNK);             /* extern */
extern s32 D_0055E1A8;
extern u16 D_0055EB38;
extern u16 D_0055EB3C;
extern u16 D_0055EB40;
extern u16 D_0055EB44;

s32 func_002CCC30(void *arg0, void *arg1) {
    void *sp0;
    s32 sp4;
    s16 var_22;
    s32 temp_16;
    s32 temp_17;
    s32 temp_23;
    s32 temp_2_4;
    s32 temp_30;
    s32 var_16;
    s32 var_2;
    u16 *var_22_2;
    u16 temp_19;
    u16 temp_2_2;
    u16 temp_2_3;
    u16 var_17;
    u16 var_19;
    u16 var_20;
    u16 var_20_2;
    void *temp_18;
    void *temp_2;

    var_20 = 0;
    sp0 = arg0;
    temp_30 = M2C_FIELD(arg0, s32 *, 0x58);
    temp_19 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
    var_22 = temp_19 & 0x200;
    var_2 = 0x7D;
    if (D_0055E1A8 != 0) {
        var_2 = 0x16;
        if (M2C_FIELD(arg0, u16 *, 0x1A) == 0) {
            temp_23 = M2C_FIELD(arg0, s32 *, 0x44);
            var_2 = 0x16;
            if (temp_23 == func_0029DFD0(0)) {
                sp4 = (temp_19 & 0x204) == 0;
                if (arg1 != NULL) {
                    temp_18 = M2C_FIELD(arg1, void **, 8);
                    if (M2C_FIELD(arg1, s32 *, 0xC) != 0x10) {
                        return 0x16;
                    }
                    var_20 = M2C_FIELD(temp_18, u16 *, 2);
                    temp_17 = M2C_UNALIGNED32(M2C_FIELD(temp_18, M2C_UNK *, 4));
                    temp_16 = temp_17 & func_0029DFD0(0xF0000000);
                    if (temp_16 != func_0029DFD0(0xE0000000)) {
                        if (temp_17 != temp_23) {
                            M2C_FIELD(temp_18, u16 *, 2) = 0U;
                            if (func_002A5740(temp_18) == 0) {
                                return 0x7D;
                            }
                        }
                        goto block_11;
                    }
                    var_22 = (temp_19 & 4) ? 0x204 : var_22;
block_11:
                    if (var_20 != 0) {
                        temp_2 = func_002CD718(temp_30, M2C_UNALIGNED32(M2C_FIELD(temp_18, M2C_UNK *, 4)) & (0xFFFF0000U >> 0x20), var_20, sp4);
                        if (temp_2 != NULL) {
                            if (!(var_22 & M2C_FIELD(M2C_FIELD(temp_2, void **, 0x1C), s16 *, 2))) {
                                return 0x70;
                            }
                            goto block_16;
                        }
                    }
block_16:
                    M2C_FIELD(sp0, M2C_UNK *, 0x44) = M2C_UNALIGNED32(M2C_FIELD(temp_18, M2C_UNK *, 4));
                    goto block_17;
                }
block_17:
                if (var_20 == 0) {
                    if (M2C_FIELD(arg0, s32 *, 0x34) & 0x20) {
                        var_19 = D_0055EB40;
                        var_22_2 = temp_30 + 0x22;
                        var_17 = D_0055EB44;
                    } else {
                        var_19 = D_0055EB38;
                        var_22_2 = temp_30 + 0x20;
                        var_17 = D_0055EB3C;
                    }
                    temp_2_2 = var_19;
                    if (var_17 < var_19) {
                        var_19 = var_17;
                        var_17 = temp_2_2;
                    }
                    var_16 = (var_17 - var_19) + 1;
                    var_20_2 = (*var_22_2 - 1) & 0xFFFF;
                    if (var_16 != 0) {
loop_25:
                        if ((var_20_2 < var_19) || (var_17 < var_20_2)) {
                            var_20_2 = var_17;
                        }
                        temp_2_3 = func_00296AA0(var_20_2);
                        if (func_002CD718(temp_30, M2C_UNALIGNED32(M2C_FIELD(arg0, s32 *, 0x44)) & (0xFFFF0000U >> 0x20), temp_2_3, 1) != NULL) {
                            var_16 -= 1;
                            var_20_2 = (var_20_2 - 1) & 0xFFFF;
                            if (var_16 == 0) {
                                goto block_30;
                            }
                            goto loop_25;
                        }
                        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) | 0x40);
                        *var_22_2 = var_20_2;
                        var_20 = temp_2_3;
                        goto block_34;
                    }
block_30:
                    temp_2_4 = func_0029DFD0(0);
                    if (M2C_FIELD(arg0, s32 *, 0x44) != temp_2_4) {
                        M2C_FIELD(arg0, s32 *, 0x44) = temp_2_4;
                    }
                    return 0xB;
                }
block_34:
                M2C_FIELD(arg0, u16 *, 0x1A) = var_20;
                func_002CDAF0(arg0, 1);
                var_2 = 0;
                /* Duplicate return node #35. Try simplifying control flow for better match */
                return var_2;
            }
        }
    }
    return var_2;
}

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

M2C_UNK func_00296AC0(void *, s32);                 /* extern */
M2C_UNK func_00296AD8(s32);                         /* extern */
void *func_0029F598(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_0029F868(void *);                      /* extern */
M2C_UNK func_002A05C0(s32, s32, u32);               /* extern */
M2C_UNK func_002A0960(M2C_UNK *);                   /* extern */
u16 func_002A0AE0(void *, M2C_UNK);                 /* extern */
u16 func_002A1480(void *, void *);                  /* extern */
s32 func_002A33E0();                                /* extern */
void *func_002A3430(s32);                           /* extern */
s32 func_002A3858(void *, M2C_UNK);                 /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
s32 func_002C6A20();                                /* extern */
s32 func_002C6B50(s32, u16);                        /* extern */
extern M2C_UNK D_005FBB30;

s32 func_00296D30(s32 arg0, s32 arg1, u32 *arg2) {
    s16 temp_2_3;
    s32 temp_19;
    s32 temp_2;
    s32 temp_2_4;
    u16 temp_3;
    u16 var_18;
    u32 temp_21;
    u32 temp_3_2;
    u32 var_21;
    void *temp_2_2;
    void *temp_2_5;
    void *var_23;

    var_23 = NULL;
    var_21 = 0;
    temp_2 = func_002C6A20();
    if (temp_2 != 0) {
        if (arg1 != 0) {
            var_21 = *arg2;
        }
        temp_2_2 = func_002A3430(arg0);
        if (temp_2_2 == NULL) {
            var_18 = 9;
        } else {
            func_00296AC0(temp_2_2, temp_2);
            temp_19 = func_002A48C8();
            if (M2C_FIELD(M2C_FIELD(temp_2_2, void **, 0xC), u16 *, 0xA) & 0x20) {
                if (M2C_FIELD(temp_2_2, u16 *, 2) & 2) {
                    temp_3 = M2C_FIELD(temp_2_2, u16 *, 6);
                    temp_2_3 = M2C_FIELD(temp_2_2, s16 *, 0x32);
                    if (temp_3 & 0x80) {
                        if (temp_2_3 == 0) {
                            var_18 = 0xB;
                            func_002A4920(temp_19);
                        } else {
                            goto block_25;
                        }
                    } else if (temp_2_3 == 0) {
                        if (M2C_FIELD(temp_2_2, u16 *, 0x38) == 0) {
                            if (!(temp_3 & 0x20)) {
loop_20:
                                var_18 = func_002A0AE0(temp_2_2 + 0x36, 0);
                                if (var_18 == 0) {
                                    if (M2C_FIELD(temp_2_2, s16 *, 0x32) == 0) {
                                        if (M2C_FIELD(temp_2_2, u16 *, 0x38) == 0) {
                                            if (M2C_FIELD(temp_2_2, u16 *, 6) & 0x20) {
                                                goto block_24;
                                            }
                                            goto loop_20;
                                        }
                                        goto block_27;
                                    }
                                    goto block_26;
                                }
                                func_002A4920(temp_19);
                            } else {
block_24:
                                M2C_FIELD(temp_2_2, u16 *, 0x38) = 0x71U;
block_25:
                                goto block_26;
                            }
                        } else {
                            goto block_27;
                        }
                    } else {
block_26:
                        if (M2C_FIELD(temp_2_2, u16 *, 0x38) != 0) {
block_27:
                            var_18 = M2C_FIELD(temp_2_2, u16 *, 0x38);
                            M2C_FIELD(temp_2_2, u16 *, 0x38) = 0U;
                            func_002A4920(temp_19);
                        } else {
                            temp_2_4 = func_002A33E0();
                            if (temp_2_4 >= 0) {
                                var_23 = M2C_FIELD(temp_2_2, void **, 0x20);
                                if (func_002A3858(var_23, 1) == 0) {
                                    func_002A0960(&D_005FBB30);
                                }
                                temp_2_5 = func_0029F598(0, 3);
                                if (temp_2_5 == NULL) {
                                    var_18 = 0xC;
                                    func_002A4920(temp_19);
                                } else {
                                    var_18 = func_002A1480(var_23, temp_2_5);
                                    if (var_18 == 0) {
                                        if (arg1 != 0) {
                                            temp_3_2 = M2C_FIELD(temp_2_5, u32 *, 0xC);
                                            temp_21 = (temp_3_2 < var_21) ? temp_3_2 : var_21;
                                            func_002A05C0(M2C_FIELD(temp_2_5, s32 *, 8), arg1, temp_21);
                                            *arg2 = temp_21;
                                        }
                                        if (var_18 != 0) {
                                            goto block_40;
                                        }
                                        M2C_FIELD(var_23, s32 *, 0xCC) = temp_2_4;
                                    } else {
block_40:
                                        M2C_FIELD(var_23, s32 *, 0xCC) = -1;
                                    }
                                    func_0029F868(temp_2_5);
                                    func_002A4920(temp_19);
                                }
                            } else {
                                var_18 = 0x18;
                                func_002A4920(temp_19);
                            }
                        }
                    }
                } else {
                    var_18 = 0x16;
                    func_002A4920(temp_19);
                }
            } else {
                var_18 = 0x5F;
                func_002A4920(temp_19);
            }
        }
        func_00296AD8(temp_2);
        if (func_002C6B50(temp_2, var_18) >= 0) {
            return M2C_FIELD(var_23, s32 *, 0xCC);
        }
        /* Duplicate return node #48. Try simplifying control flow for better match */
        return -1;
    }
    return -1;
}

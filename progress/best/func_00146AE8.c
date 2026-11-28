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

M2C_UNK func_00145CB0(void *);                      /* extern */
M2C_UNK func_00146CA8(void *, void *);              /* extern */
M2C_UNK func_00146FC8(void *, M2C_UNK);             /* extern */
s32 func_001DE800(void *);                          /* extern */
s32 func_001F8648(void *);                          /* extern */
M2C_UNK func_001F8C98(s32);                         /* extern */
M2C_UNK func_001FAA40(void *);                      /* extern */
M2C_UNK func_0022F328(s32);                         /* extern */
void *func_0026BF28(s32, s32);                      /* extern */

s32 func_00146AE8(void *arg0, s32 arg1) {
    s32 *var_3;
    s32 temp_3;
    s32 temp_4;
    s32 var_19;
    s32 var_2;
    s32 var_2_2;
    s32 var_3_2;
    s32 var_4;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_5;
    void *temp_6;

    temp_2 = func_0026BF28(M2C_FIELD(arg0, s32 *, 0x424), arg1 & 0xFF);
    var_2 = 0;
    if (temp_2 != NULL) {
        temp_16 = (func_001DE800(temp_2) != 0) ? NULL : temp_2;
        var_2 = 0;
        if (temp_16 != NULL) {
            temp_4 = M2C_FIELD(arg0, s32 *, 0x3E0);
            if (temp_16 != temp_4) {
                var_2 = 0;
                if (((s32) M2C_FIELD(temp_16, s32 *, 0x10A0) >> 1) & 1) {
                    if (temp_4 != 0) {
                        func_0022F328(temp_4);
                        func_001F8C98(M2C_FIELD(arg0, s32 *, 0x3E0));
                    }
                    temp_2_2 = M2C_FIELD(temp_16, void **, 0x970);
                    var_19 = 0;
                    if (temp_2_2 != NULL) {
                        if (func_001F8648(temp_16) != (temp_2_2 != NULL)) {
                            temp_5 = M2C_FIELD(temp_16, void **, 0x970);
                            temp_6 = M2C_FIELD(temp_5, void **, 0x20);
                            var_4 = M2C_FIELD(M2C_FIELD(temp_6, void **, 0x78), u8 *, 0x40) - 1;
                            if (var_4 >= 0) {
                                var_3 = (var_4 * 4) + M2C_FIELD(temp_5, s32 *, 0x7D8);
loop_13:
                                var_2_2 = var_4;
                                if (temp_16 != *var_3) {
                                    var_4 -= 1;
                                    var_3 -= 4;
                                    if (var_4 < 0) {
                                        goto block_15;
                                    }
                                    goto loop_13;
                                }
                            } else {
block_15:
                                var_2_2 = -1;
                            }
                            var_3_2 = M2C_FIELD((temp_6 + (var_2_2 * 4)), s32 *, 0x82C);
                        } else {
                            var_3_2 = 1;
                        }
                        if (var_3_2 != 1) {

                        } else {
                            temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_16, void **, 0x970), void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
                            if ((temp_3 == 4) || (temp_3 == 5) || (var_19 = 0, (temp_3 == 7))) {
                                var_19 = 1;
                            }
                        }
                    }
                    if (M2C_FIELD(arg0, s32 *, 0x3E8) == 1) {
                        if (var_19 != 0) {
                            M2C_FIELD(arg0, s32 *, 0x3E4) = 0;
                        } else {
                            func_00145CB0(arg0);
                            M2C_FIELD(arg0, s64 *, 0x620) = (s64) (M2C_FIELD(arg0, s64 *, 0x620) & 0xFFFBFFFF);
                            goto block_30;
                        }
                    } else {
block_30:
                        M2C_FIELD(arg0, s32 *, 0x3E4) = 0;
                        if (var_19 == 0) {
                            func_00146FC8(arg0, 2);
                        }
                    }
                    func_00146CA8(arg0, temp_16);
                    var_2 = 1;
                    if (temp_16 != NULL) {
                        func_001FAA40(temp_16);
                        var_2 = 1;
                    }
                }
            }
        }
    }
    return var_2;
}

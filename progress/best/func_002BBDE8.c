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

M2C_UNK func_0029F768(void *);                      /* extern */
M2C_UNK func_002A05C0(u8 *, u8 *, M2C_UNK);         /* extern */
M2C_UNK func_002A05D0(u8 *, u8 *, s32);             /* extern */
M2C_UNK func_004CC238(u8 *, M2C_UNK);               /* extern */

s32 func_002BBDE8(void **arg0, void *arg1) {
    s32 temp_6;
    s32 var_17;
    s32 var_2;
    u8 *temp_16;
    u8 *temp_16_2;
    u8 *var_19;
    u8 var_18;
    u8 var_5;
    void *temp_4;

    temp_4 = *arg0;
    if (temp_4 != NULL) {
        func_0029F768(temp_4);
    }
    *arg0 = NULL;
    if (arg1 != NULL) {
        temp_6 = M2C_FIELD(arg1, s32 *, 0xC);
        if (temp_6 == 0) {
            func_0029F768(arg1);
            return 0;
        }
        if (!(temp_6 & 3)) {
            temp_16 = M2C_FIELD(arg1, u8 **, 8);
            var_17 = temp_6;
            if ((u32) (temp_16 + temp_6 + 4) < (u32) (arg1 + 0x100)) {
                var_19 = temp_16 + 4;
                M2C_FIELD(arg1, s32 *, 0xC) = (s32) (var_17 + 4);
                func_002A05D0(var_19, temp_16, temp_6);
                func_004CC238(M2C_FIELD(arg1, u8 **, 8), 4);
                if (var_17 > 0) {
                    var_5 = M2C_FIELD(temp_16, u8 *, 4);
                    if (var_5 != 0) {
loop_10:
                        if (var_5 == 1) {
                            var_18 = 1;
                            goto block_15;
                        }
                        if ((u32) var_17 >= 2U) {
                            var_18 = M2C_FIELD(var_19, u8 *, 1);
                            if ((var_18 >= 2U) && (var_17 >= (s32) var_18)) {
block_15:
                                var_2 = var_18 < 7U;
                                if (var_5 != 0x83) {
                                    if (var_5 == 0x89) {
                                        var_2 = var_18 < 7U;
                                        goto block_18;
                                    }
                                    goto block_20;
                                }
block_18:
                                var_18 -= 4;
                                if (var_2 == 0) {
                                    temp_16_2 = var_19 + 3;
                                    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) - 4);
                                    var_17 -= 4;
                                    M2C_FIELD(var_19, u8 *, 1) = var_18;
                                    func_002A05C0(temp_16_2, M2C_FIELD(arg1, u8 **, 8), 4);
                                    func_002A05D0(temp_16_2, var_19 + 7, var_17 + 4);
block_20:
                                    var_17 -= var_18;
                                    var_19 = &var_19[var_18];
                                    if ((var_17 <= 0) || (var_5 = *var_19, (var_5 == 0))) {
                                        goto block_22;
                                    }
                                    goto loop_10;
                                }
                                goto block_25;
                            }
                        }
                        goto block_25;
                    }
                }
block_22:
                if ((u32) M2C_FIELD(arg1, s32 *, 0xC) < 0x2DU) {
                    *arg0 = arg1;
                    goto block_24;
                }
                goto block_25;
            }
        }
block_25:
        func_0029F768(arg1);
        return 0x16;
    }
block_24:
    return 0;
}

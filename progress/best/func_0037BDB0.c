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

M2C_UNK func_0032D270(void *, M2C_UNK);             /* extern */
extern void *D_0055F9B0;

void func_0037BDB0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_2;
    s32 var_2_2;
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x884) = arg1;
    M2C_FIELD(arg0, s32 *, 0x88C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x888) = arg2;
    if (arg2 != 0x8000301E) {
        if (arg2 <= 0x8000301E) {
            if (arg2 != 0x8000300E) {
                if (arg2 <= 0x8000300E) {
                    if (arg2 <= 0x80003008) {
                        if (arg2 < 0x80003007) {
                            var_2 = 0x80003000;
                            goto block_21;
                        }
                        goto block_35;
                    }
                    var_2_2 = 0xE;
                    if (arg2 != 0x80003009) {

                    } else {
                        var_2_2 = 0x1C;
                    }
                    goto block_36;
                }
                if (arg2 != 0x80003012) {
                    if (arg2 <= 0x80003012) {
                        var_2_2 = 0xE;
                        if (arg2 != 0x8000300F) {
                            goto block_36;
                        }
                    } else {
                        var_2_2 = 0xE;
                        if (arg2 > 0x8000301A) {
                            if (arg2 != 0x8000301C) {

                            } else {
                                goto block_31;
                            }
                        } else {
                            goto block_36;
                        }
                    }
                } else {
block_31:
                    temp_2 = M2C_FIELD(arg0, void **, 0x214);
                    M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x1EC)(arg0 + M2C_FIELD(temp_2, s16 *, 0x1E8));
                    goto block_35;
                }
            } else if (M2C_FIELD(D_0055F9B0, s32 *, 8) != 0) {
                func_0032D270(D_0055F9B0, 0);
            }
        } else if (arg2 <= 0x8000400C) {
            var_2_2 = 3;
            if ((arg2 < 0x8000400B) && (var_2_2 = 0x1C, ((arg2 > 0x80004008) == 0))) {
                if (arg2 < 0x80004002) {
                    var_2 = 0x80004000;
block_21:
                    if (arg2 >= var_2) {
                        var_2_2 = 0x1C;
                        goto block_36;
                    }
                }
            } else {
                goto block_36;
            }
        } else if (arg2 != 0x80004011) {
            if (arg2 > 0x80004011) {
                if (arg2 != 0x80004016) {
                    if (arg2 > 0x80004016) {
                        var_2_2 = 0xE;
                        if (arg2 != 3) {

                        } else {
                            goto block_36;
                        }
                    }
                } else {
                    goto block_35;
                }
            } else {
                var_2_2 = 3;
                if (arg2 != 0x8000400D) {
                    goto block_36;
                }
            }
        } else {
            goto block_35;
        }
    } else {
block_35:
        var_2_2 = 0xE;
block_36:
        M2C_FIELD(arg0, s32 *, 0x7C4) = var_2_2;
    }
    M2C_FIELD(arg0, M2C_UNK (**)(s32, void *), 0xC4)(arg2, arg0);
}

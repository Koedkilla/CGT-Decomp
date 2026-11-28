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

s32 func_001F1508(void *, void **);                 /* extern */
s32 func_0021B648(void *, s32);                     /* extern */
s32 func_00226D98(void *, s32, void *);             /* extern */
s32 func_0053F518(void *, void *);                  /* extern */
extern void *D_0055F980;

s32 func_001DD6F8(void *arg0) {
    s32 *var_3_3;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_3;
    s32 var_3_2;
    s32 var_5;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_6;

    if (!(M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1)) {
        var_2_2 = 1;
        if (M2C_FIELD(arg0, f32 *, 0x180) == 0.0f) {
            var_2_2 = 0;
        }
        var_2 = 0;
        if (var_2_2 != 0) {
            temp_3 = M2C_FIELD(arg0, void **, 0x480);
            if (temp_3 != NULL) {
                var_2 = M2C_FIELD(temp_3, s32 *, 0x3E8) != 2;
            }
            var_2 = 0;
            if (var_2 == 0) {
                if (!(M2C_FIELD(arg0, s32 *, 0x978) & 0x0C000000)) {
                    if (M2C_FIELD(arg0, void **, 0x970) != NULL) {
                        if (func_001F1508(arg0, &D_0055F980) == 0) {
                            temp_2 = M2C_FIELD(arg0, void **, 0x480);
                            var_3 = 0;
                            if (temp_2 != NULL) {
                                var_3 = ((M2C_FIELD(temp_2, s32 *, 0x3E8) ^ 2) == 0) ? 0 : 1;
                            }
                            var_2 = 0;
                            if (var_3 == 0) {
                                temp_16 = M2C_FIELD(arg0, void **, 0x970);
                                if ((temp_16 == NULL) || (var_3_2 = 1, (func_0021B648(temp_16, func_0053F518(temp_16, arg0)) != 1))) {
                                    var_3_2 = 0;
                                }
                                var_2 = 1;
                                if (var_3_2 != 0) {
                                    temp_6 = M2C_FIELD(arg0, void **, 0x970);
                                    var_5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_6, void **, 0x20), void **, 0x78), u8 *, 0x40) - 1;
                                    if (var_5 >= 0) {
                                        var_3_3 = (var_5 * 4) + M2C_FIELD(temp_6, s32 *, 0x7D8);
loop_29:
                                        if (arg0 != *var_3_3) {
                                            var_5 -= 1;
                                            var_3_3 -= 4;
                                            if (var_5 < 0) {
                                                goto block_31;
                                            }
                                            goto loop_29;
                                        }
                                    } else {
block_31:
                                        var_5 = -1;
                                    }
                                    var_2 = 0;
                                    if (func_00226D98(temp_6, var_5, temp_6) != 0) {
                                        goto block_33;
                                    }
                                    /* Duplicate return node #35. Try simplifying control flow for better match */
                                    return var_2;
                                }
                                /* Duplicate return node #35. Try simplifying control flow for better match */
                                return var_2;
                            }
                            /* Duplicate return node #35. Try simplifying control flow for better match */
                            return var_2;
                        }
                        goto block_12;
                    }
block_12:
                    temp_4 = M2C_FIELD(arg0, void **, 0x480);
                    var_2_3 = 0;
                    if (temp_4 != NULL) {
                        var_2_3 = ((M2C_FIELD(temp_4, s32 *, 0x3E8) ^ 2) == 0) ? 0 : 1;
                    }
                    var_2 = 1;
                    if (var_2_3 != 0) {
                        var_2 = 0;
                        if (M2C_FIELD(temp_4, f32 *, 0x44) == 0.0f) {
                            if (M2C_FIELD(temp_4, f32 *, 0x48) == 0.0f) {
                                return 1;
                            }
                            return 0;
                        }
                    }
                    /* Duplicate return node #35. Try simplifying control flow for better match */
                    return var_2;
                }
                var_2 = 0;
                /* Duplicate return node #35. Try simplifying control flow for better match */
                return var_2;
            }
            /* Duplicate return node #35. Try simplifying control flow for better match */
            return var_2;
        }
        return var_2;
    }
block_33:
    return 1;
}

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

s32 func_001816F8();                                /* extern */
s32 func_00181880(s32);                             /* extern */
M2C_UNK func_00183AE8(s32, void *, s32, s32);       /* extern */
s32 func_001F9918(void *, s32, s32, s32);           /* extern */
M2C_UNK func_00228780(s32, s32, void *);            /* extern */
s32 func_00228810(s32, s32);                        /* extern */
M2C_UNK func_00228F68(s32, s32, void *);            /* extern */
s32 func_00228FA8(s32, s32);                        /* extern */
s32 func_0053F500(s32);                             /* extern */
extern void *D_0055F980;

s32 func_001E6588(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_4;

    if (arg1 & 1) {
        var_2 = 0;
        if (!(M2C_FIELD(arg0, s32 *, 0x978) & 0x0C000000)) {
            if ((arg3 < func_0053F500(arg2)) && (arg3 != -1)) {
                temp_2 = M2C_FIELD((arg2 + (arg3 * 4)), s32 *, 0x798);
                if ((temp_2 == 0) || (var_2_2 = 0, (temp_2 == arg0))) {
                    var_2_2 = 1;
                }
            } else {
                var_2_2 = 0;
            }
            if (var_2_2 != 0) {
                var_2 = 0;
                if (func_00228FA8(arg2, arg3) == 0) {
                    goto block_10;
                }
                /* Duplicate return node #44. Try simplifying control flow for better match */
                return var_2;
            }
            goto block_42;
        }
        /* Duplicate return node #44. Try simplifying control flow for better match */
        return var_2;
    }
block_10:
    var_2 = 0;
    if (func_00228810(arg2, M2C_FIELD(arg0, s32 *, 4)) != 0) {
        if (func_001816F8() != 0) {
            if (!(((s32) M2C_FIELD(D_0055F980, s32 *, 0x1FC) >> 6) & 1)) {
                if (func_00181880(arg2) != 0) {
                    if ((arg3 < func_0053F500(arg2)) && (arg3 != -1)) {
                        var_3 = M2C_FIELD((arg2 + (arg3 * 4)), s32 *, 0x798) == (s32) arg0;
                    } else {
                        var_3 = 0;
                    }
                    var_2_3 = 1;
                    if (var_3 == 0) {
                        var_2_3 = 0;
                        if (M2C_FIELD((arg2 + (arg3 * 4)), s32 *, 0x798) == 0) {
                            var_2_3 = 0;
                            if (func_00228FA8(arg2, arg3) == 0) {
                                func_00228780(arg2, arg3, arg0);
                                func_00228F68(arg2, arg3, arg0);
                                var_2_3 = 1;
                            }
                        }
                    }
                } else {
                    if ((arg3 < func_0053F500(arg2)) && (arg3 != -1)) {
                        var_3_2 = M2C_FIELD((arg2 + (arg3 * 4)), s32 *, 0x798) == (s32) arg0;
                    } else {
                        var_3_2 = 0;
                    }
                    var_2_3 = 1;
                    if (var_3_2 == 0) {
                        var_4 = 0;
                        if (M2C_FIELD((arg2 + (arg3 * 4)), s32 *, 0x798) == 0) {
                            var_4 = func_00228FA8(arg2, arg3) == 0;
                        }
                        var_2_3 = var_4;
                    }
                }
                if (var_2_3 != 0) {
                    func_00183AE8(arg2, arg0, arg3, arg1);
                    return 3;
                }
                goto block_42;
            }
            goto block_33;
        }
block_33:
        if ((arg3 < func_0053F500(arg2)) && (arg3 != -1)) {
            var_3_3 = M2C_FIELD((arg2 + (arg3 * 4)), s32 *, 0x798) == (s32) arg0;
        } else {
            var_3_3 = 0;
        }
        var_2_4 = 1;
        if (var_3_3 == 0) {
            var_2_4 = 0;
            if (M2C_FIELD((arg2 + (arg3 * 4)), s32 *, 0x798) == 0) {
                var_2_4 = 0;
                if (func_00228FA8(arg2, arg3) == 0) {
                    func_00228780(arg2, arg3, arg0);
                    func_00228F68(arg2, arg3, arg0);
                    var_2_4 = 1;
                }
            }
        }
        if (var_2_4 == 0) {
block_42:
            return 0;
        }
        var_2 = func_001F9918(arg0, arg1, arg2, arg3);
        /* Duplicate return node #44. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}

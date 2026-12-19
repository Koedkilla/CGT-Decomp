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

s32 func_004C7C60(s32, M2C_UNK *, M2C_UNK);         /* extern */
s32 func_004F2558(s32);                             /* extern */
M2C_UNK func_004F2D08(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_004F46A8();                            /* extern */
extern M2C_UNK *D_0057E048;

s32 func_004F3D98(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    M2C_UNK *var_16;
    M2C_UNK *var_16_2;
    M2C_UNK *var_19;
    M2C_UNK *var_19_2;
    s32 *temp_3;
    s32 *temp_3_2;
    s32 var_17;
    s32 var_17_2;
    s32 var_17_3;
    s32 var_22;
    s32 var_2;
    s32 var_3;

    var_3 = 0;
    var_22 = -1;
    if ((arg1 == 0) || (var_3 = func_004F2558(arg1), var_2 = -0x1D, (var_3 >= 0))) {
        if (arg2 != 0) {
            var_19 = D_0057E048;
            if (var_19 != NULL) {
                do {
                    if ((arg0 == 0) || (func_004C7C60(arg0, var_19 + 4, 0x10) == 0)) {
                        var_22 = 0;
                        if (arg1 == 0) {
                            var_16 = var_19 + 0x30;
                            var_17 = 0;
                            do {
                                var_17 -= 1;
                                *var_16 = (M2C_UNK *) ((s32) *var_16 | 0x04000000);
                                func_004F46A8();
                                var_16 += 0x28;
                            } while (var_17 >= 0);
                        } else {
                            temp_3 = var_19 + 0x30 + (var_3 * 0x28);
                            *temp_3 |= 0x04000000;
                            func_004F46A8();
                        }
                    }
                    var_19 = *var_19;
                } while (var_19 != NULL);
                return var_22;
            }
            goto block_33;
        }
        var_19_2 = D_0057E048;
        if (var_19_2 != NULL) {
            sp0 = var_3 * 0x28;
            do {
                if ((arg0 == 0) || (func_004C7C60(arg0, var_19_2 + 4, 0x10) == 0)) {
                    var_17_2 = 0;
                    if (!(M2C_FIELD(var_19_2, s32 *, 0x34) & 0x04000000)) {
                        var_16_2 = var_19_2 + 0x30;
loop_20:
                        var_17_2 += 1;
                        if (var_17_2 <= 0) {
                            if (M2C_FIELD(((var_17_2 * 0x28) + var_19_2), s32 *, 0x34) & 0x04000000) {

                            } else {
                                goto loop_20;
                            }
                        }
                    } else {
                        var_16_2 = var_19_2 + 0x30;
                    }
                    if (var_17_2 == 1) {
                        func_004F2D08(var_19_2, 0);
                    }
                    var_22 = 0;
                    if (arg1 == 0) {
                        var_17_3 = 0;
                        do {
                            var_17_3 -= 1;
                            *var_16_2 = (M2C_UNK *) ((s32) *var_16_2 & 0xFBFFFFFF);
                            func_004F46A8();
                            var_16_2 += 0x28;
                        } while (var_17_3 >= 0);
                    } else {
                        temp_3_2 = var_16_2 + sp0;
                        *temp_3_2 &= 0xFBFFFFFF;
                        func_004F46A8();
                    }
                }
                var_19_2 = M2C_FIELD(var_19_2, M2C_UNK **, 0);
            } while (var_19_2 != NULL);
        }
block_33:
        var_2 = var_22;
        /* Duplicate return node #34. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}

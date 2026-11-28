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

void *func_003DE958(void *);                        /* extern */
s32 func_00408A10(s32, void *);                     /* extern */
s32 func_00408FC8(s32, void *);                     /* extern */
extern void *D_0055F9F0;
extern s32 D_00567610;
extern s32 D_00567614;
extern s32 D_00567620;

s32 func_0040D250(s32 arg0, s32 arg1, void *arg2, s32 arg3, s32 *arg4) {
    s32 temp_20;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_20;
    s32 var_21;
    void *var_16;
    void *var_16_2;
    void *var_6;

    var_20 = 0;
    var_21 = 0;
    if (arg2 != NULL) {
        temp_2 = func_00408FC8(arg1, arg2);
        if (temp_2 == 0) {
            var_16 = M2C_FIELD(arg2, void **, 0x10);
            if (var_16 != NULL) {
                do {
                    D_00567620 += 1;
                    temp_2_2 = func_00408A10(arg1, var_16);
                    if (temp_2_2 == 1) {
                        D_00567614 += 1;
                        if (M2C_FIELD((M2C_FIELD(D_0055F9F0, s32 *, 8) + ((M2C_FIELD(var_16, u16 *, 2) & 0x1FF) * 0xB8)), s32 *, 0x18) == arg3) {
                            if (D_00567610 == 0xF423F) {
                                D_00567610 = arg3;
                            }
                            var_20 = 1;
                            var_21 = ((arg3 ^ D_00567610) != 0) ? 1 : var_21;
                        } else {
                            if (D_00567610 == 0xF423F) {
                                D_00567610 = -1;
                            }
                            var_21 = (~D_00567610 != 0) ? temp_2_2 : var_21;
                        }
                    }
                    var_16 = func_003DE958(var_16);
                } while (var_16 != NULL);
            }
            var_16_2 = M2C_FIELD(arg2, void **, 0x14);
            if (var_16_2 != NULL) {
                do {
                    D_00567620 += 1;
                    temp_2_3 = func_00408A10(arg1, var_16_2);
                    if (temp_2_3 == 1) {
                        D_00567614 += 1;
                        if (M2C_FIELD((M2C_FIELD(D_0055F9F0, s32 *, 8) + ((M2C_FIELD(var_16_2, u16 *, 2) & 0x1FF) * 0xB8)), s32 *, 0x18) == arg3) {
                            if (D_00567610 == 0xF423F) {
                                D_00567610 = arg3;
                            }
                            var_20 = 1;
                            var_21 = ((arg3 ^ D_00567610) != 0) ? 1 : var_21;
                        } else {
                            if (D_00567610 == 0xF423F) {
                                D_00567610 = -1;
                            }
                            var_21 = (~D_00567610 != 0) ? temp_2_3 : var_21;
                        }
                    }
                    var_16_2 = func_003DE958(var_16_2);
                } while (var_16_2 != NULL);
            }
            *arg4 |= var_21;
            if (var_21 == 0) {
                temp_20 = var_20 | func_0040D250(arg0, arg1, M2C_FIELD(arg2, void **, 0x1C), arg3, arg4);
                var_20 = temp_20 | func_0040D250(arg0, arg1, M2C_FIELD(arg2, void **, 0x18), arg3, arg4);
            }
        } else {
            if (temp_2 != -1) {
                var_6 = M2C_FIELD(arg2, void **, 0x1C);
            } else {
                var_6 = M2C_FIELD(arg2, void **, 0x18);
            }
            var_20 = func_0040D250(arg0, arg1, var_6, arg3, arg4);
        }
    }
    return var_20;
}

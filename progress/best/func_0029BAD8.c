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

s8 func_0029BED0(u8 *, void *, void **, void **);   /* extern */
M2C_UNK func_002A06C0(void *, u8 *, s32);           /* extern */
s32 *func_002C6BD0();                               /* extern */

s32 func_0029BAD8(u8 *arg0, void *arg1, s32 arg2, void **arg3, s32 arg4) {
    void *sp0;
    s32 sp4;
    void **sp8;
    u32 sp18;
    s32 temp_16;
    s32 var_2;
    s32 var_5;
    s8 temp_2;
    u8 *temp_5;
    u8 *var_19;
    u8 *var_19_2;
    u8 temp_17;
    u8 var_3;
    void **var_21;
    void **var_23;
    void *temp_18;
    void *temp_30;
    void *temp_3;
    void *var_20;
    void *var_22;

    sp0 = arg1;
    temp_30 = arg1 + arg2;
    var_23 = arg3;
    var_21 = NULL;
    var_20 = arg1;
    var_19 = arg0;
    sp4 = arg4;
    sp8 = NULL;
    if (var_23 != NULL) {
        var_22 = *var_23;
        var_23 += 4;
        if (var_22 != NULL) {
            var_21 = var_23;
            var_3 = *var_19;
            if (*var_21 != NULL) {
                do {
                    var_21 += 4;
                } while (*var_21 != NULL);
                sp8 = var_21;
            } else {
                sp8 = var_21;
            }
        } else {
            goto block_8;
        }
    } else {
        var_22 = NULL;
block_8:
        var_3 = *var_19;
    }
    var_5 = 0;
loop_12:
    if (!(var_3 & 0xC0)) {
        var_5 = var_5 + 1 + var_3;
        if (var_5 < 0x100) {
            var_19 += var_3 + 1;
            if (var_3 == 0) {
                var_19_2 = arg0;
                sp18 = sp4 - 4;
loop_16:
                temp_17 = *var_19_2;
                var_2 = temp_17 & 0xC0;
                if ((temp_17 != 0) && (var_22 != NULL)) {
                    temp_2 = func_0029BED0(var_19_2, var_22, var_23, sp8);
                    temp_3 = var_20 + 1;
                    if (temp_2 >= 0) {
                        if ((u32) temp_3 < (u32) temp_30) {
                            M2C_FIELD(var_20, s8 *, 0) = (s8) (((u32) temp_2 >> 8) | 0xC0);
                            M2C_FIELD(var_20, s8 *, 1) = temp_2;
                            return (temp_3 + 1) - sp0;
                        }
                        goto block_32;
                    }
                    if ((sp4 != 0) && ((u32) var_21 < sp18)) {
                        var_2 = temp_17 & 0xC0;
                        if ((var_20 - var_22) < 0x4000) {
                            *var_21 = var_20;
                            var_21 += 4;
                            *var_21 = NULL;
                            goto block_25;
                        }
                    } else {
block_25:
                        var_2 = temp_17 & 0xC0;
                    }
                    goto block_26;
                }
block_26:
                temp_16 = temp_17 + 1;
                if (var_2 == 0) {
                    temp_18 = var_20 + temp_16;
                    if ((u32) temp_18 < (u32) temp_30) {
                        temp_5 = var_19_2;
                        var_19_2 = &M2C_FIELD(&var_19_2[temp_17], u8 *, 1);
                        func_002A06C0(var_20, temp_5, temp_16);
                        var_20 = temp_18;
                        if (temp_17 == 0) {
                            if ((u32) temp_30 < (u32) temp_18) {
                                if (var_22 != NULL) {
                                    *sp8 = NULL;
                                }
                                goto block_32;
                            }
                            return temp_18 - sp0;
                        }
                        goto loop_16;
                    }
                }
                goto block_32;
            }
            var_3 = *var_19;
            goto loop_12;
        }
    }
block_32:
    *func_002C6BD0() = 0x7A;
    return -1;
}

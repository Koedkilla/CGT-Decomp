/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

static s32 m2c_sp[64];
s16 func_00296AA0();                             /* extern */
s32 func_0029B390(); /* extern */
M2C_UNK func_0029B4C8();        /* extern */
M2C_UNK func_0029B4E0();             /* extern */
s32 func_0029C048();                          /* extern */
M2C_UNK func_002A06C0();            /* extern */
void *func_002C68F0();                           /* extern */
s32 *func_002C6C08();                               /* extern */
M2C_UNK func_004C7374();    /* extern */
s32 func_004D51D0();                                /* extern */

s32 func_002C72C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void *arg7, s32 arg_sp0) {
    s32 sp50;
    s32 sp54;
    s16 temp_2_4;
    s32 temp_18;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_5;
    s32 temp_4_2;
    s32 temp_6;
    s32 temp_6_2;
    s32 var_2;
    u16 temp_4;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_16_6;
    void *temp_16_7;
    void *temp_21;
    void *temp_2;
    void *temp_3;
    void *temp_4_3;
    void *var_16;

    sp50 = arg1;
    sp54 = arg2;
    temp_2 = func_002C68F0(func_004D51D0());
    var_2 = -1;
    if (temp_2 != NULL) {
        if (M2C_FIELD(temp_2, void **, 0x50) == NULL) {
            temp_2_2 = func_0029C048(temp_2);
            if (temp_2_2 == -1) {
                *func_002C6C08() = temp_2_2;
                goto block_4;
            }
        }
        if (arg7 != NULL) {
            var_2 = -1;
            if (arg_sp0 >= 0xC) {
                temp_16 = arg7 + 0xC;
                func_004C7374(arg7, 0, 0xC);
                temp_3 = M2C_FIELD(temp_2, void **, 0x50);
                temp_4 = M2C_FIELD(temp_3, u16 *, 0x34) + 1;
                M2C_FIELD(temp_3, u16 *, 0x34) = temp_4;
                M2C_FIELD(arg7, s16 *, 0) = func_00296AA0(temp_4 & 0xFFFF);
                temp_4_2 = ((s32) M2C_FIELD(arg7, s16 *, 0) & 0xFF87FFFF) | ((arg0 & 0xF) << 0x13);
                M2C_FIELD(arg7, s16 *, 0) = temp_4_2;
                temp_21 = arg7 + arg_sp0;
                M2C_FIELD(arg7, s16 *, 0) = (s32) (((temp_4_2 & 0xFFFEFFFF) | ((((s64) (M2C_FIELD(M2C_FIELD(temp_2, void **, 0x50), s64 *, 8) << 0x1A) >> 0x20) & 1) << 0x10)) & 0xF0FFFFFF);
                if (arg0 != 1) {
                    if (arg0 < 2) {
                        if (arg0 != 0) {
                            return -1;
                        }
                        goto block_12;
                    }
                    var_2 = -1;
                    if (arg0 == 4) {
block_12:
                        temp_6 = temp_21 - temp_16;
                        var_2 = -1;
                        if (temp_6 >= 4) {
                            temp_2_3 = func_0029B390(sp50, temp_16, temp_6 - 4, m2c_sp, &sp50);
                            temp_16_2 = temp_16 + temp_2_3;
                            if (temp_2_3 >= 0) {
                                temp_16_3 = temp_16_2 + 2;
                                temp_18 = sp54 & 0xFFFF;
                                func_0029B4C8(arg3 & 0xFFFF, temp_16_2);
                                func_0029B4C8(temp_18, temp_16_3);
                                var_16 = temp_16_3 + 2;
                                temp_2_4 = func_00296AA0(1);
                                M2C_FIELD(arg7, s16 *, 4) = temp_2_4;
                                if (arg0 != 0) {
                                    temp_6_2 = temp_21 - var_16;
                                    if (arg4 != 0) {
                                        var_2 = -1;
                                        if (temp_6_2 >= 0xA) {
                                            temp_2_5 = func_0029B390(arg4, var_16, temp_6_2 - 0xA, m2c_sp, &sp50);
                                            temp_16_4 = var_16 + temp_2_5;
                                            if (temp_2_5 >= 0) {
                                                func_0029B4C8(0xA, temp_16_4);
                                                temp_16_5 = temp_16_4 + 2;
                                                func_0029B4C8(temp_18, temp_16_5);
                                                temp_16_6 = temp_16_5 + 2;
                                                func_0029B4E0(0, temp_16_6);
                                                temp_16_7 = temp_16_6 + 4;
                                                func_0029B4C8(0, temp_16_7);
                                                var_16 = temp_16_7 + 2;
                                                M2C_FIELD(arg7, s16 *, 0xA) = temp_2_4;
                                                goto block_23;
                                            }
                                            goto block_4;
                                        }
                                        /* Duplicate return node #24. Try simplifying control flow for better match */
                                        return var_2;
                                    }
                                }
                                goto block_23;
                            }
                            goto block_4;
                        }
                        /* Duplicate return node #24. Try simplifying control flow for better match */
                        return var_2;
                    }
                    /* Duplicate return node #24. Try simplifying control flow for better match */
                    return var_2;
                }
                var_2 = -1;
                if ((temp_21 - temp_16) >= (arg5 + 0xB)) {
                    M2C_FIELD(arg7, s8 *, 0xC) = 0;
                    var_16 = arg7 + 0x17;
                    func_0029B4C8(arg3 & 0xFFFF, arg7 + 0xD, 0xF0FFFFFF);
                    func_0029B4C8(sp54 & 0xFFFF, arg7 + 0xF);
                    func_0029B4E0(0, arg7 + 0x11);
                    func_0029B4C8(arg5 & 0xFFFF, arg7 + 0x15);
                    temp_4_3 = var_16;
                    if (arg5 != 0) {
                        var_16 += arg5;
                        func_002A06C0(temp_4_3, arg4, arg5);
                    }
                    M2C_FIELD(arg7, s16 *, 6) = func_00296AA0(1);
block_23:
                    var_2 = var_16 - arg7;
                }
                /* Duplicate return node #24. Try simplifying control flow for better match */
                return var_2;
            }
            /* Duplicate return node #24. Try simplifying control flow for better match */
            return var_2;
        }
block_4:
        return -1;
    }
    return var_2;
}

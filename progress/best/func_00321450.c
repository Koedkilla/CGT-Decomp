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
M2C_UNK func_0031F910();                      /* extern */
M2C_UNK func_00320740();                 /* extern */
M2C_UNK func_00320ED0();                      /* extern */
M2C_UNK func_00321148();        /* extern */
s32 func_00379068();                             /* extern */
M2C_UNK func_00379180();           /* extern */
s32 func_003792F8();                                /* extern */
u32 *func_004BD878();                            /* extern */
M2C_UNK func_004BD8B8();                /* extern */
s32 func_004C5418();                           /* extern */
M2C_UNK func_004C5F08();              /* extern */
M2C_UNK func_004C7374();         /* extern */
M2C_UNK func_004C742C();                 /* extern */
M2C_UNK func_004C7848();                 /* extern */
s32 func_004C7960();                           /* extern */
s32 func_004D9D58();                 /* extern */
M2C_UNK func_004D9FE8();                         /* extern */
s32 func_004DA160();               /* extern */
M2C_UNK func_004DA610();             /* extern */
extern M2C_UNK D_00602890;
extern M2C_UNK D_006028C0;
extern M2C_UNK D_006028C8;

s32 func_00321450(void *arg0, s32 arg1) {
    u32 sp200;
    u32 sp204;
    u32 sp208;
    u32 sp20C;
    s32 sp210;
    u32 *sp214;
    s32 sp218;
    u32 sp21C;
    s32 *temp_19;
    s32 *temp_7;
    s32 temp_16_3;
    s32 temp_2;
    s32 temp_2_5;
    s32 temp_4;
    s32 temp_8;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_4;
    s32 var_5;
    s32 var_6;
    u16 *temp_30;
    u16 *temp_9;
    u16 *var_16;
    u16 *var_4_2;
    u16 temp_3;
    u16 temp_3_2;
    u16 var_3;
    u16 var_3_2;
    u32 **temp_16;
    u32 *temp_22;
    u32 *temp_2_2;
    u32 *temp_2_3;
    u32 *temp_4_2;
    u32 *var_16_2;
    u32 *var_3_3;
    u32 temp_16_2;
    u32 temp_19_2;
    u32 temp_2_4;
    u32 temp_2_7;
    u32 temp_5;
    u32 var_17;
    u32 var_17_2;
    u32 var_17_3;
    u32 var_17_4;
    u32 var_17_5;
    u32 var_17_6;
    u32 var_21;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_2_6;
    void *var_16_3;

    sp210 = arg1;
    var_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        func_004C7848(m2c_sp, func_003792F8());
        func_004C742C(m2c_sp, sp210);
        func_00379180(m2c_sp, &D_006028C0);
        temp_2 = func_004D9D58(m2c_sp, 0x602);
        if (temp_2 >= 0) {
            var_17 = 0;
            sp214 = func_004BD878(M2C_FIELD(arg0, u32 *, 0x38) * 0x14);
            sp200 = 0xFFFFFFFF;
            func_004DA610(temp_2, &sp200, 4U);
            func_004DA610(temp_2, arg0 + 0x40, 4U);
            if (M2C_FIELD(arg0, u32 *, 0x40) != 0) {
                var_2_2 = 0 * 4;
                do {
                    temp_16 = arg0 + 4 + var_2_2;
                    var_17 += 1;
                    sp204 = func_004C7960(*temp_16) + 1;
                    func_004DA610(temp_2, &sp204, 4U);
                    func_004DA610(temp_2, *temp_16, sp204);
                    var_2_2 = var_17 * 4;
                } while (var_17 < (u32) M2C_FIELD(arg0, u32 *, 0x40));
            }
            var_21 = 0;
            func_004DA610(temp_2, arg0 + 0x38, 4U);
            func_004DA610(temp_2, arg0 + 0x34, 4U);
            sp218 = func_004DA160(temp_2, 0, 1);
            temp_2_2 = func_004BD878(M2C_FIELD(arg0, u32 *, 0x34) * 4);
            func_004C7374(temp_2_2, 0, M2C_FIELD(arg0, u32 *, 0x34) * 4);
            func_004DA610(temp_2, temp_2_2, M2C_FIELD(arg0, u32 *, 0x34) * 4);
            temp_16_2 = M2C_FIELD(arg0, u32 *, 0x38);
            temp_2_3 = func_004BD878((temp_16_2 * 8) + 0x10);
            temp_22 = temp_2_3 + 0x10;
            sp21C = M2C_FIELD(arg0, u32 *, 0x30);
            *temp_2_3 = temp_16_2;
            if (M2C_FIELD(arg0, u32 *, 0x34) != 0) {
                do {
                    M2C_FIELD(arg0, u32 *, 0x30) = var_21;
                    M2C_FIELD(arg0, s32 *, 0x58) = 1;
                    func_00320740(arg0, var_21);
                    func_00320ED0(arg0);
                    temp_2_4 = M2C_FIELD(arg0, u32 *, 0x38);
                    if (var_21 == 0) {
                        var_17_2 = 0;
                        if (temp_2_4 != 0) {
                            do {
                                temp_19 = sp214 + (var_17_2 * 0x14);
                                var_16 = M2C_FIELD(((var_17_2 * 0xC) + M2C_FIELD(arg0, s32 *, 0)), u16 **, 4);
                                *temp_19 = 0;
                                temp_30 = var_16;
                                if (var_16 != NULL) {
                                    var_3 = *var_16;
                                    if (var_3 != 0) {
                                        do {
                                            var_4 = 0;
                                            if (var_3 == 0x25) {
                                                var_4 = 1;
                                                if ((var_16 == temp_30) || (M2C_FIELD(var_16, u16 *, -2) != 0x5C)) {
                                                    var_4 = 0;
                                                }
                                                temp_3 = M2C_FIELD(var_16, u16 *, 2);
                                                if ((temp_3 == 0x20) || (temp_3 == 0x2E) || (temp_3 == 0x25)) {
                                                    var_4 = 0;
                                                }
                                            }
                                            if (var_4 == 1) {
                                                temp_4 = *temp_19;
                                                if (temp_4 < 8) {
                                                    M2C_FIELD((temp_19 + (temp_4 * 2)), u16 *, 4) = (u16) M2C_FIELD(var_16, u16 *, 2);
                                                    *temp_19 = temp_4 + 1;
                                                } else {
                                                    func_004C5F08(&D_00602890);
                                                    *temp_19 += 1;
                                                }
                                            }
                                            var_16 += 2;
                                            var_3 = *var_16;
                                        } while (var_3 != 0);
                                    }
                                }
                                var_17_2 += 1;
                            } while (var_17_2 < (u32) M2C_FIELD(arg0, u32 *, 0x38));
                        }
                    } else {
                        var_17_3 = 0;
                        if (temp_2_4 != 0) {
                            do {
                                temp_8 = M2C_FIELD(arg0, s32 *, 0);
                                temp_7 = sp214 + (var_17_3 * 0x14);
                                var_5 = 0;
                                var_4_2 = M2C_FIELD(((var_17_3 * 0xC) + temp_8), u16 **, 4);
                                var_3_2 = *var_4_2;
                                temp_9 = var_4_2;
                                if (var_3_2 != 0) {
loop_34:
                                    var_6 = 0;
                                    if (var_3_2 == 0x25) {
                                        var_6 = 1;
                                        if ((var_4_2 == temp_9) || (M2C_FIELD(var_4_2, u16 *, -2) != 0x5C)) {
                                            var_6 = 0;
                                        }
                                        temp_3_2 = M2C_FIELD(var_4_2, u16 *, 2);
                                        if ((temp_3_2 == 0x20) || (temp_3_2 == 0x2E) || (temp_3_2 == 0x25)) {
                                            var_6 = 0;
                                        }
                                    }
                                    if (var_6 == 1) {
                                        if (var_5 < 8) {
                                            var_5 += 1;
                                            if (M2C_FIELD((temp_7 + (var_5 * 2)), u16 *, 4) != M2C_FIELD(var_4_2, u16 *, 2)) {
                                                var_2_3 = 0;
                                            } else {
                                                goto block_48;
                                            }
                                        } else {
                                            var_5 += 1;
                                            goto block_48;
                                        }
                                    } else {
block_48:
                                        var_4_2 += 2;
                                        var_3_2 = *var_4_2;
                                        if (var_3_2 == 0) {
                                            goto block_49;
                                        }
                                        goto loop_34;
                                    }
                                } else {
block_49:
                                    var_2_3 = *temp_7 == var_5;
                                }
                                if (var_2_3 == 0) {
                                    func_004C5F08(&D_006028C8, M2C_FIELD(((var_17_3 * 0xC) + temp_8), s32 *, 8));
                                }
                                var_17_3 += 1;
                            } while (var_17_3 < (u32) M2C_FIELD(arg0, u32 *, 0x38));
                        }
                    }
                    temp_19_2 = var_21 + 1;
                    var_17_4 = 0;
                    temp_5 = M2C_FIELD(arg0, u32 *, 0x38);
                    temp_2_2[var_21] = func_004DA160(temp_2, 0, 1) - (sp218 + (temp_19_2 * 4));
                    sp208 = temp_5 * 8;
                    if (temp_5 != 0) {
                        var_16_2 = temp_22;
                        do {
                            temp_2_5 = var_17_4 * 0xC;
                            var_17_4 += 1;
                            temp_2_6 = temp_2_5 + M2C_FIELD(arg0, s32 *, 0);
                            M2C_FIELD(var_16_2, u32 *, 4) = sp208;
                            M2C_FIELD(var_16_2, u32 *, 0) = M2C_FIELD(temp_2_6, u32 *, 0);
                            var_16_2 += 8;
                            sp208 += (func_004C5418(M2C_FIELD(temp_2_6, u32 **, 4)) + 1) * 2;
                        } while (var_17_4 < (u32) M2C_FIELD(arg0, u32 *, 0x38));
                    }
                    var_17_5 = 0;
                    func_004DA610(temp_2, &sp208, 4U);
                    func_004DA610(temp_2, temp_22, M2C_FIELD(arg0, u32 *, 0x38) * 8);
                    if (M2C_FIELD(arg0, u32 *, 0x38) != 0) {
                        do {
                            temp_16_3 = var_17_5 * 0xC;
                            var_17_5 += 1;
                            temp_16_4 = temp_16_3 + M2C_FIELD(arg0, s32 *, 0);
                            func_004DA610(temp_2, M2C_FIELD(temp_16_4, u32 **, 4), (func_004C5418(M2C_FIELD(temp_16_4, u32 **, 4)) + 1) * 2);
                        } while (var_17_5 < (u32) M2C_FIELD(arg0, u32 *, 0x38));
                    }
                    var_21 = temp_19_2;
                } while (var_21 < (u32) M2C_FIELD(arg0, u32 *, 0x34));
            }
            func_004DA160(temp_2, sp218, 0);
            func_004DA610(temp_2, temp_2_2, M2C_FIELD(arg0, u32 *, 0x34) * 4);
            func_004DA160(temp_2, 0, 0);
            sp20C = 0;
            func_004DA610(temp_2, &sp20C, 4U);
            func_004D9FE8(temp_2);
            if (temp_2_2 != NULL) {
                func_004BD8B8(temp_2_2);
            }
            temp_2_7 = M2C_FIELD(arg0, u32 *, 0x38);
            var_17_6 = 0;
            if (temp_2_7 != 0) {
                var_3_3 = temp_22 + 4;
                do {
                    *var_3_3 = 0;
                    var_17_6 += 1;
                    var_3_3 += 8;
                } while (var_17_6 < temp_2_7);
            }
            if (temp_22 != NULL) {
                temp_16_5 = temp_22 + (M2C_FIELD(temp_22, s32 *, -0x10) * 8);
                var_16_3 = temp_16_5 - 8;
                if (temp_22 != temp_16_5) {
                    do {
                        temp_4_2 = M2C_FIELD(var_16_3, u32 **, 4);
                        if (temp_4_2 != NULL) {
                            func_004BD8B8(temp_4_2);
                            M2C_FIELD(var_16_3, u32 **, 4) = NULL;
                        }
                        var_16_3 -= 8;
                    } while (temp_22 != var_16_3);
                }
                func_004BD8B8(temp_22 - 0x10);
            }
            if (sp214 != NULL) {
                func_004BD8B8(sp214, sp214);
            }
            M2C_FIELD(arg0, u32 *, 0x30) = sp21C;
            M2C_FIELD(arg0, s32 *, 0x58) = 1;
            func_0031F910(arg0);
            func_00321148(arg0, func_00379068(sp210), 0);
        }
        var_2 = 1;
    }
    return var_2;
}

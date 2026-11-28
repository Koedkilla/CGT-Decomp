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

u8 func_00296AA0();                           /* extern */
s32 func_0029DFD0();                             /* extern */
M2C_UNK func_002A05C0();          /* extern */
s32 func_002A09D8();                         /* extern */
s32 func_002A0A10();                             /* extern */

s32 func_002B3560(void *arg0, u32 arg1, s32 arg2, s32 arg3, void *arg4, u16 **arg5, s32 *arg6) {
    s32 sp0;
    u16 **sp4;
    s32 *sp8;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_21;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_5;
    s32 temp_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 var_21;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_4_5;
    u16 *temp_16_4;
    u16 *temp_6;
    u16 *var_3;
    u16 temp_21_2;
    u16 temp_2_6;
    u32 temp_19_2;
    u32 temp_5_2;
    u32 var_19;
    u8 temp_19;
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_2_3;
    u8 temp_2_4;
    u8 temp_2_5;
    u8 temp_3_3;
    u8 temp_3_4;
    u8 temp_3_6;
    u8 temp_4_2;
    u8 temp_4_3;
    u8 temp_4_4;
    u8 temp_4_7;
    u8 temp_4_8;
    u8 temp_5;
    u8 var_2;
    u8 var_4;
    u8 var_4_2;
    u8 var_4_3;
    u8 var_4_4;
    u8 var_4_6;
    void *temp_17;
    void *temp_20;
    void *temp_20_2;
    void *var_18;
    void *var_18_2;

    sp0 = arg2;
    sp4 = arg5;
    sp8 = arg6;
    switch (arg3) {                                 /* irregular */
    case 0x80:
        temp_19 = M2C_FIELD(arg0, u8 *, 0);
        var_18 = arg0 + 1;
        if (!(temp_19 & 0x40)) {
            if (M2C_FIELD(arg4, u16 *, 6) & 1) {
                return -1;
            }
            goto block_15;
        }
        var_18 = arg0 + 2;
        if ((u8) M2C_FIELD(arg0, u8 *, 1) < 0x10U) {
            M2C_FIELD(arg4, u16 *, 6) = (u16) (M2C_FIELD(arg4, u16 *, 6) & 0xFFFE);
            M2C_FIELD(arg4, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 1);
block_15:
            temp_5 = M2C_FIELD(var_18, u8 *, 1);
            var_18_2 = var_18 + 2;
            temp_20 = arg4 + ((M2C_FIELD(arg4, u8 *, 4) * 0xF4) + 0xF48);
            var_21 = (M2C_FIELD(temp_20, u8 *, 8) & 0xF) * 4;
            temp_17 = temp_20 + (var_21 + 8);
            temp_2 = func_00296AA0(temp_5 | (M2C_FIELD(var_18, u8 *, 0) << 8), temp_5);
            M2C_FIELD(temp_17, u8 *, 0x10) = temp_2;
            M2C_FIELD(temp_17, s8 *, 0x11) = (s8) (temp_2 >> 8);
            if (temp_19 & 0x10) {
                var_2 = M2C_FIELD(temp_17, u8 *, 0xD) | 8;
            } else {
                var_2 = M2C_FIELD(temp_17, u8 *, 0xD) & 0xF7;
            }
            M2C_FIELD(temp_17, u8 *, 0xD) = var_2;
            temp_3 = temp_19 & 0xF;
            if (temp_3 != 0xB) {
                if (temp_3 != 0xF) {
                    temp_2_2 = M2C_FIELD(temp_17, u8 *, 0xD);
                    if (temp_19 & 1) {
                        M2C_FIELD(temp_17, u8 *, 0xD) = (u8) (temp_2_2 | 0x20);
                        if (M2C_FIELD(var_18, u8 *, 2) != 0) {
                            var_4 = M2C_FIELD(var_18, u8 *, 2);
                            var_18_2 += 1;
                        } else {
                            temp_2_3 = M2C_FIELD(var_18_2, u8 *, 2);
                            temp_4 = M2C_FIELD(var_18_2, u8 *, 1) << 8;
                            var_18_2 += 3;
                            var_4 = temp_2_3 | temp_4;
                        }
                        temp_2_4 = func_00296AA0(var_4);
                        M2C_FIELD(temp_17, u8 *, 0x12) = temp_2_4;
                        M2C_FIELD(temp_17, s8 *, 0x13) = (s8) (temp_2_4 >> 8);
                    } else {
                        M2C_FIELD(temp_17, u8 *, 0xD) = (u8) (temp_2_2 & 0xDF);
                    }
                    var_2_2 = temp_19 & 4;
                    if (temp_19 & 2) {
                        temp_4_2 = M2C_FIELD(temp_17, u8 *, 0xF);
                        if (M2C_FIELD(var_18_2, u8 *, 0) == 0) {
                            temp_4_3 = M2C_FIELD(var_18_2, u8 *, 2);
                            temp_3_2 = M2C_FIELD(var_18_2, u8 *, 1) << 8;
                            var_18_2 += 3;
                            var_4_2 = (func_002A0A10((((s64) temp_4_2 << 8) | M2C_FIELD(temp_17, u8 *, 0xE)) & 0xFFFF) + (temp_4_3 | temp_3_2)) & 0xFFFF;
                        } else {
                            temp_4_4 = M2C_FIELD(var_18_2, u8 *, 0);
                            var_18_2 += 1;
                            var_4_2 = (temp_4_4 + func_002A0A10((((s64) temp_4_2 << 8) | M2C_FIELD(temp_17, u8 *, 0xE)) & 0xFFFF)) & 0xFFFF;
                        }
                        temp_2_5 = func_00296AA0(var_4_2);
                        M2C_FIELD(temp_17, u8 *, 0xE) = temp_2_5;
                        M2C_FIELD(temp_17, u8 *, 0xF) = (u8) (temp_2_5 >> 8);
                        var_2_2 = temp_19 & 4;
                    }
                    var_2_3 = temp_19 & 8;
                    if (var_2_2 != 0) {
                        if (M2C_FIELD(var_18_2, u8 *, 0) == 0) {
                            var_2_4 = func_002A09D8(M2C_UNALIGNED32(M2C_FIELD(temp_17, M2C_UNK *, 8)));
                            temp_3_3 = M2C_FIELD(var_18_2, u8 *, 2);
                            temp_4_5 = M2C_FIELD(var_18_2, u8 *, 1) << 8;
                            var_18_2 += 3;
                            var_4_3 = temp_4_5 | temp_3_3;
                        } else {
                            var_2_4 = func_002A09D8(M2C_UNALIGNED32(M2C_FIELD(temp_17, M2C_UNK *, 8)));
                            var_4_3 = M2C_FIELD(var_18_2, u8 *, 0);
                            var_18_2 += 1;
                        }
                        M2C_FIELD(temp_17, M2C_UNK *, 8) = M2C_UNALIGNED32(func_0029DFD0(var_2_4 + var_4_3));
                        var_2_3 = temp_19 & 8;
                    }
                    var_2_5 = temp_19 & 0x20;
                    if (var_2_3 != 0) {
                        if (M2C_FIELD(var_18_2, u8 *, 0) == 0) {
                            var_2_6 = func_002A09D8(M2C_UNALIGNED32(M2C_FIELD(temp_17, M2C_UNK *, 4)));
                            temp_3_4 = M2C_FIELD(var_18_2, u8 *, 2);
                            temp_4_6 = M2C_FIELD(var_18_2, u8 *, 1) << 8;
                            var_18_2 += 3;
                            var_4_4 = temp_4_6 | temp_3_4;
                        } else {
                            var_2_6 = func_002A09D8(M2C_UNALIGNED32(M2C_FIELD(temp_17, M2C_UNK *, 4)));
                            var_4_4 = M2C_FIELD(var_18_2, u8 *, 0);
                            var_18_2 += 1;
                        }
                        var_4_5 = var_2_6 + var_4_4;
                        goto block_45;
                    }
                } else {
                    temp_16_2 = func_002A09D8(M2C_UNALIGNED32(M2C_FIELD(temp_17, M2C_UNK *, 4)));
                    var_4_5 = (temp_16_2 + func_002A0A10(M2C_FIELD(temp_20, u16 *, 0xA))) - M2C_FIELD(temp_20, u16 *, 4);
                    goto block_45;
                }
            } else {
                temp_16_3 = func_002A0A10(M2C_FIELD(temp_20, u16 *, 0xA)) - M2C_FIELD(temp_20, u16 *, 4);
                M2C_FIELD(temp_17, M2C_UNK *, 8) = M2C_UNALIGNED32(func_0029DFD0(func_002A09D8(M2C_UNALIGNED32(M2C_FIELD(temp_17, M2C_UNK *, 8))) + temp_16_3));
                var_4_5 = func_002A09D8(M2C_UNALIGNED32(M2C_FIELD(temp_17, M2C_UNK *, 4))) + temp_16_3;
block_45:
                M2C_FIELD(temp_17, M2C_UNK *, 4) = M2C_UNALIGNED32(func_0029DFD0(var_4_5));
                var_2_5 = temp_19 & 0x20;
            }
            if (var_2_5 != 0) {
                if (M2C_FIELD(var_18_2, u8 *, 0) == 0) {
                    temp_4_7 = M2C_FIELD(var_18_2, u8 *, 2);
                    temp_3_5 = M2C_FIELD(var_18_2, u8 *, 1) << 8;
                    var_18_2 += 3;
                    var_2_7 = func_002A0A10(M2C_FIELD(temp_20, u16 *, 0xC)) + (temp_4_7 | temp_3_5);
                    goto block_51;
                }
                temp_4_8 = M2C_FIELD(var_18_2, u8 *, 0);
                var_18_2 += 1;
                var_4_6 = (temp_4_8 + func_002A0A10(M2C_FIELD(temp_20, u16 *, 0xC))) & 0xFFFF;
            } else {
                var_2_7 = func_002A0A10(M2C_FIELD(temp_20, u16 *, 0xC)) + 1;
block_51:
                var_4_6 = var_2_7 & 0xFFFF;
            }
            temp_16 = var_18_2 - arg0;
            M2C_FIELD(temp_20, u16 *, 0xC) = func_00296AA0(var_4_6);
            if ((arg1 - temp_16) >= 0) {
                var_19 = 0;
                temp_6 = temp_20 + 8;
                M2C_FIELD(temp_20, u16 *, 0xA) = func_00296AA0((sp0 + (M2C_FIELD(temp_20, u16 *, 4) - temp_16)) & 0xFFFF);
                var_3 = temp_6;
                M2C_FIELD(temp_20, s16 *, 0x12) = 0;
                if (var_21 != 0) {
                    do {
                        temp_2_6 = *var_3;
                        var_21 -= 2;
                        var_3 += 2;
                        var_19 += temp_2_6;
                    } while (var_21 != 0);
                }
                temp_19_2 = (var_19 & 0xFFFF) + (var_19 >> 0x10);
                M2C_FIELD(temp_20, s16 *, 0x12) = (s16) ~((temp_19_2 & 0xFFFF) + (temp_19_2 >> 0x10));
                *sp4 = temp_6;
                *sp8 = (s32) M2C_FIELD(temp_20, u16 *, 4);
                return temp_16;
            }
            goto block_56;
        }
    default:
block_56:
        M2C_FIELD(arg4, u16 *, 6) = (u16) (M2C_FIELD(arg4, u16 *, 6) | 1);
        return -1;
    case 0x70:
        temp_3_6 = M2C_FIELD(arg0, u8 *, 9);
        temp_5_2 = temp_3_6 & 0xFF;
        if (temp_5_2 < 0x10U) {
            M2C_FIELD(arg4, u8 *, 4) = temp_3_6;
            M2C_FIELD(arg4, u16 *, 6) = (u16) (M2C_FIELD(arg4, u16 *, 6) & 0xFFFE);
            M2C_FIELD(arg0, u8 *, 9) = 6U;
            temp_21 = (M2C_FIELD(arg0, u8 *, 0) & 0xF) * 4;
            temp_20_2 = arg4 + ((temp_5_2 * 0xF4) + 0xF48);
            if (arg1 >= (u32) (temp_21 + 0x14)) {
                temp_21_2 = temp_21 + (((u8) M2C_FIELD((arg0 + temp_21), u8 *, 0xC) >> 4) * 4);
                if ((temp_21_2 < 0xEDU) && (arg1 >= temp_21_2)) {
                    temp_16_4 = temp_20_2 + 8;
                    func_002A05C0(arg0, temp_16_4, temp_21_2);
                    M2C_FIELD(temp_20_2, u16 *, 4) = temp_21_2;
                    *sp4 = temp_16_4;
                    *sp8 = (s32) temp_21_2;
                    return 0;
                }
            }
        }
        goto block_56;
    }
}

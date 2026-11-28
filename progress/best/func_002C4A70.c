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

M2C_UNK func_002C1EE0();  /* extern */
M2C_UNK func_002C2E20();   /* extern */
M2C_UNK func_002C3228(); /* extern */
void *func_002C39E0(); /* extern */
void *func_002C3A88();                        /* extern */
M2C_UNK func_002CD638(); /* extern */
extern s32 D_0055CE30;
extern s32 D_0055E028;
extern s32 D_0055E2D8;
extern M2C_UNK D_0055E310;
extern s32 D_0055E538;
extern s32 D_0055E53C;
extern s32 D_0055E544;
extern M2C_UNK D_0055E550;
extern s32 D_0055E584;
extern s32 D_0055E588;

void *func_002C4A70(void *arg0, s32 arg1, M2C_UNK *arg3) {
    M2C_UNK *var_6;
    M2C_UNK *var_7;
    s16 temp_2;
    s16 temp_3;
    s16 temp_4;
    s16 temp_4_3;
    s16 temp_4_4;
    s16 temp_5;
    s16 temp_5_2;
    s16 temp_5_3;
    s16 temp_5_5;
    s16 temp_7_2;
    s16 var_5;
    s32 temp_2_2;
    s32 temp_7;
    s32 temp_7_3;
    s32 temp_7_4;
    s32 var_2_2;
    s32 var_3;
    u16 temp_6;
    u16 temp_8;
    u16 temp_9;
    u32 temp_2_3;
    u32 temp_8_2;
    u32 temp_lo;
    u64 temp_5_4;
    void *temp_2_4;
    void *temp_4_2;
    void *var_16;
    void *var_2;
    void *var_2_3;
    void *var_4;

    var_7 = arg3;
    var_16 = arg0;
    if (arg1 != 1) {
        if (arg1 < 2) {
            if (arg1 != 0) {
                return var_16;
            }
            temp_2 = M2C_FIELD(var_16, u16 *, 0x1A) + 1;
            M2C_FIELD(var_16, u16 *, 0x1A) = (u16) temp_2;
            if (temp_2 >= 0xD) {
                M2C_FIELD(var_16, u16 *, 0x1A) = 0xCU;
                var_6 = (M2C_UNK *)0x74;
                M2C_FIELD(&D_0055E310, s64 *, 0x48) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x48) + 1);
                temp_5 = M2C_FIELD(var_16, s16 *, 0xB2);
                var_5 = (temp_5 == 0) ? 0x74 : temp_5;
                goto block_52;
            }
            M2C_FIELD(&D_0055E310, s64 *, 0x50) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x50) + 1);
            temp_8 = M2C_FIELD(var_16, u16 *, 0x1A);
            temp_5_2 = M2C_FIELD(var_16, s16 *, 0xA4);
            temp_7 = (s32) (((s32) (M2C_FIELD(var_16, u16 *, 0xA0) << 0x10) >> 0x13) + M2C_FIELD(var_16, s16 *, 0xA2)) >> 2;
            temp_7_2 = (temp_7 < temp_5_2) ? temp_5_2 : (s16) temp_7;
            temp_9 = (u16) M2C_FIELD(var_16, s16 *, 0xA4);
            temp_4 = temp_7_2 * *(((s32) (temp_8 << 0x10) >> 0xE) + &D_0055E550);
            M2C_FIELD(var_16, s16 *, 0x1C) = temp_4;
            if (temp_4 < temp_5_2) {
                M2C_FIELD(var_16, s16 *, 0x1C) = (s16) temp_9;
            } else if (temp_4 >= 0x81) {
                M2C_FIELD(var_16, s16 *, 0x1C) = 0x80;
            }
            temp_5_3 = M2C_FIELD(var_16, s16 *, 0x1C);
            M2C_FIELD(var_16, s32 *, 8) = (s32) (D_0055CE30 + temp_5_3);
            if (D_0055E028 != 0) {
                var_2_2 = temp_8 << 0x10;
                if ((s16) temp_8 >= 3) {
                    M2C_FIELD(&D_0055E310, s64 *, 0x88) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x88) + 1);
                    if (M2C_FIELD(var_16, void **, 0x30) != NULL) {
                        M2C_FIELD(var_16, s32 *, 0xC8) = 0;
                    }
                    goto block_23;
                }
            } else {
block_23:
                var_2_2 = M2C_FIELD(var_16, u16 *, 0x1A) << 0x10;
            }
            if ((var_2_2 >> 0x10) >= 4) {
                temp_4_2 = M2C_FIELD(var_16, void **, 0x30);
                if (temp_4_2 != NULL) {
                    func_002CD638(temp_4_2, temp_5_3, &D_0055E550, temp_7_2, M2C_FIELD(var_16, u16 *, 0x1A), temp_9, temp_8, &D_0055E310);
                }
                temp_2_2 = M2C_FIELD(var_16, u16 *, 0xA0) << 0x10;
                M2C_FIELD(var_16, u16 *, 0xA0) = 0U;
                M2C_FIELD(var_16, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(var_16, s16 *, 0xA2) + (temp_2_2 >> 0x13));
            }
            M2C_FIELD(var_16, s32 *, 0x44) = (s32) M2C_FIELD(var_16, s32 *, 0x40);
            M2C_FIELD(var_16, s16 *, 0x9A) = 0;
            if (M2C_FIELD(var_16, s16 *, 0x18) == 2) {
                M2C_FIELD(var_16, u16 *, 0x28) = (u16) (M2C_FIELD(var_16, u16 *, 0x28) | 0x400);
            }
            temp_8_2 = M2C_FIELD(var_16, u32 *, 0x88);
            temp_2_3 = M2C_FIELD(var_16, u32 *, 0x58);
            temp_6 = M2C_FIELD(var_16, u16 *, 0x24);
            temp_lo = (u32) ((u32) ((temp_2_3 >= temp_8_2) ? temp_8_2 : temp_2_3) >> 1) / temp_6;
            M2C_FIELD(var_16, s16 *, 0x1E) = 0;
            M2C_FIELD(var_16, u32 *, 0x88) = (s64) M2C_FIELD(var_16, u16 *, 0x24);
            temp_7_3 = temp_lo > 1U;
            temp_5_4 = (u64) ((((temp_7_3 != 0) ? temp_lo : 2U) * temp_6) << 0x20) >> 0x20;
            M2C_FIELD(var_16, u64 *, 0x90) = temp_5_4;
            func_002C1EE0(var_16, temp_5_4, temp_6, temp_7_3, temp_6);
            goto block_54;
        }
        if (arg1 != 2) {
            var_2 = var_16;
            if (arg1 == 3) {
                if ((M2C_FIELD(var_16, s16 *, 0x18) != 0xA) && ((D_0055E588 == 0) || (D_0055E588 >= M2C_FIELD(var_16, s16 *, 0x98)))) {
                    M2C_FIELD(var_16, s32 *, 0x14) = (s32) (D_0055CE30 + D_0055E53C);
                } else {
                    var_2_3 = func_002C3A88(var_16);
                    goto block_53;
                }
                goto block_54;
            }
        } else {
            var_7 = &D_0055E310;
            var_6 = &D_0055E310;
            M2C_FIELD(&D_0055E310, s64 *, 0x60) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x60) + 1);
            temp_3 = M2C_FIELD(var_16, s16 *, 0x18);
            var_4 = NULL;
            if (temp_3 >= 4) {
                temp_2_4 = M2C_FIELD(var_16, void **, 0x30);
                if (temp_2_4 != NULL) {
                    var_4 = M2C_FIELD(temp_2_4, void **, 0x1C);
                }
                if ((M2C_FIELD(var_4, u16 *, 2) & 8) && (temp_3 < 6)) {
                    if ((D_0055E588 <= 0) || (M2C_FIELD(var_16, s16 *, 0x98) < (D_0055E538 + D_0055E588))) {
                        M2C_FIELD(&D_0055E310, s64 *, 0x68) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x68) + 1);
                        if (D_0055E2D8 != 0) {
                            func_002C3228(var_16, M2C_FIELD(var_16, s32 *, 0x2C), 0, 0, M2C_FIELD(var_16, s32 *, 0x70) - 1, M2C_FIELD(var_16, s32 *, 0x40) - 1, 0);
                        } else {
                            func_002C3228(var_16, M2C_FIELD(var_16, s32 *, 0x2C), 0, 0, M2C_FIELD(var_16, s32 *, 0x70), M2C_FIELD(var_16, s32 *, 0x40) - 1, 0);
                        }
                        var_3 = D_0055E53C;
                        goto block_49;
                    }
                    goto block_51;
                }
                var_3 = D_0055E538;
block_49:
                M2C_FIELD(var_16, s32 *, 0x10) = (s32) (D_0055CE30 + var_3);
            } else {
block_51:
                var_5 = 0x74;
                M2C_FIELD(&D_0055E310, s64 *, 0x70) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x70) + 1);
                goto block_52;
            }
            goto block_54;
        }
        /* Duplicate return node #55. Try simplifying control flow for better match */
        return var_2;
    }
    var_6 = (M2C_UNK *)0xC;
    temp_4_3 = M2C_FIELD(var_16, s16 *, 0xA4);
    temp_5_5 = (s16) M2C_FIELD(var_16, u16 *, 0x1A);
    temp_7_4 = (s32) (((s32) (M2C_FIELD(var_16, u16 *, 0xA0) << 0x10) >> 0x13) + M2C_FIELD(var_16, s16 *, 0xA2)) >> 2;
    var_7 = (M2C_UNK *) ((temp_7_4 < temp_4_3) ? temp_4_3 : (s16) temp_7_4);
    if (temp_5_5 == 0xC) {
        temp_4_4 = M2C_FIELD(var_16, s16 *, 0x98);
        if ((temp_4_4 >= D_0055E544) || (temp_4_4 >= ((s32) var_7 * D_0055E584))) {
            var_5 = 0x74;
            M2C_FIELD(&D_0055E310, s64 *, 0x78) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x78) + 1);
block_52:
            var_2_3 = func_002C39E0(var_16, var_5, var_6, var_7);
block_53:
            var_16 = var_2_3;
        } else {
            goto block_36;
        }
    } else {
block_36:
        M2C_FIELD(&D_0055E310, s64 *, 0x58) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x58) + 1);
        func_002C2E20(var_16, temp_5_5, 0xC, (s16) var_7);
        M2C_FIELD(var_16, s8 *, 0x26) = 1;
        func_002C1EE0(var_16);
        M2C_FIELD(var_16, s8 *, 0x26) = 0;
    }
block_54:
    var_2 = var_16;
    return var_2;
}

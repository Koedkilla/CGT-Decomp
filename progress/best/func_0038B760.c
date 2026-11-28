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
s32 func_003192A0();                   /* extern */
M2C_UNK func_0038B148();               /* extern */
s32 func_0038B5F8();                     /* extern */
M2C_UNK func_004C6520(); /* extern */
s32 func_004C76FC();                /* extern */
extern M2C_UNK D_00607F70;
extern M2C_UNK D_00607F78;
extern M2C_UNK D_00607F88;
extern M2C_UNK D_00607F98;

s32 func_0038B760(void *arg0, s32 arg1, s32 arg2) {
    s32 sp20;
    u8 sp24;
    u16 sp28;
    s32 sp2C;
    u8 sp30;
    u16 sp34;
    u16 sp38;
    s32 sp3C;
    s32 temp_17;
    s32 var_2;
    s32 var_3;
    u32 var_18;
    u8 temp_2;
    void *temp_3;

    func_004C6520(arg1, &D_00607F70, m2c_sp);
    var_2 = 0;
    if (func_004C76FC(m2c_sp, &D_00607F78) == 0) {
        func_004C6520(arg1, &D_00607F88, &sp20, &sp24, &sp28);
        M2C_FIELD(arg0, u8 *, 0) = sp24;
        if (func_0038B5F8(arg0, sp28) != 0) {
            var_18 = 0;
            if (M2C_FIELD(arg0, u16 *, 8) != 0) {
                do {
                    temp_17 = var_18 * 0x28;
                    func_0038B148(M2C_FIELD(arg0, s32 *, 0x14) + temp_17, arg1, arg2);
                    temp_3 = temp_17 + M2C_FIELD(arg0, s32 *, 0x14);
                    temp_2 = (u8) M2C_FIELD(temp_3, u32 *, 0x24);
                    if (((u32) M2C_FIELD(temp_3, u32 *, 0x24) >> 2) & 1) {
                        if (temp_2 & 1) {
                            M2C_FIELD(arg0, u16 *, 0xA) = (u16) (M2C_FIELD(arg0, u16 *, 0xA) + 1);
                        }
                        var_3 = var_18 + 1;
                        if (((u32) M2C_FIELD((temp_17 + M2C_FIELD(arg0, s32 *, 0x14)), u32 *, 0x24) >> 1) & 1) {
                            M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
                        }
                    } else {
                        if (temp_2 & 1) {
                            M2C_FIELD(arg0, u16 *, 0xE) = (u16) (M2C_FIELD(arg0, u16 *, 0xE) + 1);
                        }
                        var_3 = var_18 + 1;
                        if (((u32) M2C_FIELD((temp_17 + M2C_FIELD(arg0, s32 *, 0x14)), u32 *, 0x24) >> 1) & 1) {
                            M2C_FIELD(arg0, u16 *, 0x10) = (u16) (M2C_FIELD(arg0, u16 *, 0x10) + 1);
                        }
                    }
                    var_18 = var_3 & 0xFFFF;
                } while (var_18 < (u16) M2C_FIELD(arg0, u16 *, 8));
            }
            func_004C6520(arg1, &D_00607F98, &sp2C, &sp30, &sp34, &sp38, &sp3C);
            M2C_FIELD(arg0, s32 *, 0x18) = sp2C;
            M2C_FIELD(arg0, u16 *, 0x24) = sp38;
            M2C_FIELD(arg0, u16 *, 0x22) = sp34;
            M2C_FIELD(arg0, u16 *, 0x20) = (u16) sp30;
            if (M2C_FIELD(arg0, u8 *, 0) & 1) {
                M2C_FIELD(arg0, s32 *, 0x28) = sp3C;
                if (sp3C != -1) {
                    var_2 = 1;
                    if (func_003192A0(D_0055F9C0, sp3C, (u16) sp30) == 0) {
                        M2C_FIELD(arg0, s32 *, 0x28) = -1;
                        M2C_FIELD(arg0, u8 *, 0) = 0U;
                        return 1;
                    }
                    /* Duplicate return node #23. Try simplifying control flow for better match */
                    return var_2;
                }
                goto block_22;
            }
            M2C_FIELD(arg0, s32 *, 0x28) = -1;
block_22:
            var_2 = 1;
            /* Duplicate return node #23. Try simplifying control flow for better match */
            return var_2;
        }
        return 0;
    }
    return var_2;
}

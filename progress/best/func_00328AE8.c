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
M2C_UNK func_00324980(); /* extern */
M2C_UNK func_00324A70(); /* extern */
M2C_UNK func_00324B60();      /* extern */
M2C_UNK func_00324BB0();      /* extern */
M2C_UNK func_00324C08();      /* extern */
M2C_UNK func_00324C28();      /* extern */
M2C_UNK func_00328960();        /* extern */
s32 func_004BD800();                    /* extern */
M2C_UNK func_004C6520(); /* extern */
extern M2C_UNK D_00602A50;
extern M2C_UNK D_00602A58;
extern M2C_UNK D_00602A60;
extern u32 D_0063CFE8;

s32 func_00328AE8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    M2C_UNK32 sp14;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_18;
    s32 temp_3;
    s32 var_18;
    void *temp_16;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_17_3;
    void *temp_3_2;
    void *temp_3_3;

    spC = 0;
    sp8 = 0;
    func_004C6520(arg1, &D_00602A50, m2c_sp);
    sp0 &= 0xFFFFFFF3;
    if (arg2 & 0x02000000) {
        if ((u32) D_0063CFE8 >= 0x2FU) {
            temp_17 = arg3 * 0x210;
            var_18 = 0;
            func_004C6520(arg1, &D_00602A50, M2C_FIELD(arg0, s32 *, 8) + temp_17 + 0x44);
            temp_16 = temp_17 + M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(temp_16, s32 *, 0x48) = func_004BD800(M2C_FIELD(temp_16, s32 *, 0x44) * 4, 0x59);
            if (M2C_FIELD((temp_17 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x44) > 0) {
                do {
                    temp_3 = var_18 * 4;
                    temp_16_2 = arg3 * 0x210;
                    var_18 += 1;
                    func_004C6520(arg1, &D_00602A50, M2C_FIELD((temp_16_2 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x48) + temp_3);
                } while (var_18 < M2C_FIELD((temp_16_2 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x44));
            }
            temp_16_3 = arg3 * 0x210;
            func_004C6520(arg1, &D_00602A58, M2C_FIELD(arg0, s32 *, 8) + temp_16_3 + 0x4C);
            temp_16_4 = temp_16_3 + M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(temp_16_4, s32 *, 4) = (s32) (M2C_FIELD(temp_16_4, s32 *, 4) | 0x02000000);
        } else {
            goto block_4;
        }
    } else {
block_4:
        func_004C6520(arg1, &D_00602A50, &sp4);
        if ((u32) D_0063CFE8 >= 0xFU) {
            func_004C6520(arg1, &D_00602A58, &sp8);
        }
        if ((u32) D_0063CFE8 >= 0x10U) {
            func_004C6520(arg1, &D_00602A58, &spC);
        }
        if ((u32) D_0063CFE8 < 0x29U) {
            func_004C6520(arg1, &D_00602A60, &sp10, &sp14);
        } else {
            func_004C6520(arg1, &D_00602A58, &sp14);
        }
        if (arg2 & 0x14) {
            if (arg2 & 4) {
                func_00324980(arg0, sp4, sp0, arg3);
                if (arg2 & 0x400000) {
                    func_00328960(arg0, 1, arg3);
                }
            } else if (arg2 & 0x10) {
                func_00324A70(arg0, sp4, sp0, arg3);
            }
            func_00324C28(arg0, arg3, spC);
            if (!(arg2 & 0x02000000)) {
                if (sp0 & 0x10) {
                    func_00324BB0(arg0, arg3, sp14);
                } else {
                    func_00324B60(arg0, arg3, sp14);
                }
                func_00324C08(arg0, arg3, sp8);
            } else {
                temp_17_2 = arg3 * 0x210;
                M2C_FIELD((temp_17_2 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x44) = 1;
                temp_16_5 = temp_17_2 + M2C_FIELD(arg0, s32 *, 8);
                temp_18 = M2C_FIELD(temp_16_5, s32 *, 0x48);
                M2C_FIELD(temp_16_5, s32 *, 0x48) = func_004BD800(4, 0x59);
                *M2C_FIELD((temp_17_2 + M2C_FIELD(arg0, s32 *, 8)), s32 **, 0x48) = temp_18;
                M2C_FIELD((temp_17_2 + M2C_FIELD(arg0, s32 *, 8)), M2C_UNK32 *, 0x4C) = sp14;
                temp_3_2 = temp_17_2 + M2C_FIELD(arg0, s32 *, 8);
                M2C_FIELD(temp_3_2, s32 *, 4) = (s32) (M2C_FIELD(temp_3_2, s32 *, 4) & 0xFFBFFFFF);
                temp_3_3 = temp_17_2 + M2C_FIELD(arg0, s32 *, 8);
                M2C_FIELD(temp_3_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3_3, s32 *, 4) & 0xFFFFFFEB);
                temp_17_3 = temp_17_2 + M2C_FIELD(arg0, s32 *, 8);
                M2C_FIELD(temp_17_3, s32 *, 4) = (s32) (M2C_FIELD(temp_17_3, s32 *, 4) | 0x02000000);
            }
        }
    }
    return 1;
}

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

M2C_UNK func_001F4F38(void *, void *, M2C_UNK);     /* extern */
s32 func_001FAE48(void *);                          /* extern */
M2C_UNK func_00324398(void *, s32);                 /* extern */
M2C_UNK func_00324480(void *, s128, s32);           /* extern */
M2C_UNK func_00324760(void *, s32);                 /* extern */
M2C_UNK func_00325138(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_00325520(void *, s32);                 /* extern */
M2C_UNK func_00326900(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_00328908(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_0032A4C0(void *, s32);                 /* extern */
s32 func_0053D678(void *, void *);                  /* extern */
M2C_UNK func_0053D990();                            /* extern */
extern void *D_0055FA04;
extern s128 D_007F3FC0;

void func_00186CB8(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_3_2;
    s64 temp_3;
    void *temp_16;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_5;

    if (arg1 != M2C_FIELD(arg0, s32 *, 8)) {
        func_0053D990();
        M2C_FIELD(arg0, s32 *, 0x154) = 0;
        temp_3 = M2C_FIELD(arg0, s64 *, 0x238) & ~2 & ~1;
        M2C_FIELD(arg0, s32 *, 0x158) = 0;
        M2C_FIELD(arg0, s64 *, 0x238) = temp_3;
        if (M2C_FIELD(arg0, s32 *, 8) == 2) {
            M2C_FIELD(arg0, s64 *, 0x238) = (s64) (temp_3 | 0x200);
        }
        temp_2 = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 8) = arg1;
        M2C_FIELD(arg0, s32 *, 0xC) = temp_2;
        func_0032A4C0(D_0055FA04, M2C_FIELD(arg0, s32 *, 0));
        func_00328908(D_0055FA04, 0, M2C_FIELD(arg0, s32 *, 4));
        temp_3_2 = M2C_FIELD(arg0, s32 *, 8);
        switch (temp_3_2) {                         /* irregular */
        case 1:
            func_00324480(D_0055FA04, D_007F3FC0, M2C_FIELD(arg0, s32 *, 4));
            func_00326900(D_0055FA04, 0, M2C_FIELD(arg0, s32 *, 4));
            func_00325138(D_0055FA04, M2C_FIELD(arg0, s32 *, 4), 0x42820000);
            temp_5 = M2C_FIELD(arg0, void **, 0x10);
            temp_3_3 = M2C_FIELD(temp_5, void **, 0x4C);
            if (M2C_FIELD(temp_3_3, s32 (**)(void *, void *), 0x2C)(temp_5 + M2C_FIELD(temp_3_3, s16 *, 0x28), temp_5) != 0) {
                temp_16 = M2C_FIELD(arg0, void **, 0x10);
                func_001F4F38(temp_16, arg0 + 0x1A0, 0);
                if (func_001FAE48(temp_16) != 0) {
                    M2C_FIELD(arg0, M2C_UNK32 *, 0x164) = 0;
                } else {
                    M2C_FIELD(arg0, M2C_UNK32 *, 0x164) = 0x3F800000;
                }
                if (!(M2C_FIELD(temp_16, s8 *, 0x97B) & 1)) {
                    M2C_FIELD(arg0, M2C_UNK32 *, 0x170) = 0;
                } else {
                    M2C_FIELD(arg0, M2C_UNK32 *, 0x170) = 0x3F800000;
                }
                if (func_0053D678(arg0, temp_16) == 0) {
                    M2C_FIELD(arg0, M2C_UNK32 *, 0x16C) = 0;
                } else {
                    M2C_FIELD(arg0, M2C_UNK32 *, 0x16C) = 0x3F800000;
                }
            }
            break;
        case 2:
            func_00324480(D_0055FA04, D_007F3FC0, M2C_FIELD(arg0, s32 *, 4));
            func_00326900(D_0055FA04, 0, M2C_FIELD(arg0, s32 *, 4));
            break;
        case 3:
            func_00324398(D_0055FA04, M2C_FIELD(arg0, s32 *, 4));
            func_00324760(D_0055FA04, M2C_FIELD(arg0, s32 *, 0));
            func_00326900(D_0055FA04, 1, M2C_FIELD(arg0, s32 *, 4));
            func_00325520(D_0055FA04, M2C_FIELD(arg0, s32 *, 4));
            func_00325138(D_0055FA04, M2C_FIELD(arg0, s32 *, 4), 0x42820000);
            break;
        }
        temp_3_4 = M2C_FIELD(D_0055FA04, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 4) * 0x210);
        M2C_FIELD(temp_3_4, s32 *, 4) = (s32) (M2C_FIELD(temp_3_4, s32 *, 4) & 0xFFFFFF7F);
    }
}

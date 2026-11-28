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

s32 func_0028DD88();                             /* extern */
M2C_UNK func_0036AFE8();                     /* extern */
M2C_UNK func_0036B058();                         /* extern */
M2C_UNK func_0036B0A0();                         /* extern */
M2C_UNK func_004F1798(); /* extern */
extern s32 D_006457C4;
extern s32 D_006457C8;
extern s32 D_00646400;
extern void *D_00646410;
extern s32 D_00646414;

void func_0036AC28(f32 fparg0) {
    s32 temp_16;
    s32 temp_6;
    s32 var_18;
    void *temp_2;
    void *temp_3;

    switch (D_00646414) {                           /* irregular */
    case 1:
        func_0036AFE8(0x3FFF);
        func_0036B058(func_0028DD88(fparg0 * 23166.0f));
        func_004F1798(1, 0x80E0, 0, 0x13, D_006457C4, ((s32) ((D_006457C8 > -1) ? D_006457C8 : (D_006457C8 + 0x3FF)) >> 0xA) << 0xA, D_006457C4);
        break;
    case 2:
        func_0036AFE8(0x3FFF);
        var_18 = 0;
        func_0036B0A0(func_0028DD88(fparg0 * 11583.0f));
        temp_2 = D_00646410;
        if (M2C_FIELD(D_00646410, s32 *, 0x10) > 0) {
            temp_3 = D_00646410;
            do {
                temp_16 = var_18 * 2;
                temp_6 = temp_16 | 0x200;
                var_18 += 1;
                func_004F1798(1, 0x8010, temp_6, (s32) (M2C_FIELD(temp_3, s32 *, 0xC) << 0xC) / 48000);
                func_004F1798(1, 0x8010, temp_16 | 0x300, 0xFF);
                func_004F1798(1, 0x8010, temp_16 | 0x400, 0x1FC0);
            } while (var_18 < M2C_FIELD(D_00646410, s32 *, 0x10));
        }
        if (M2C_FIELD(temp_2, s32 *, 0x10) == 1) {
            func_004F1798(1, 0x8050, 0x2040, 0x1CC000);
            func_004F1798(1, 0x8030, 0x1500, 1);
        } else {
            func_004F1798(1, 0x8050, 0x2040, 0x1CC000);
            func_004F1798(1, 0x8050, 0x2042, 0x1CD000);
            func_004F1798(1, 0x8030, 0x1500, 3);
        }
        break;
    case 3:
        func_004F1798(1, 0x8070, 0xA, 0x801);
        func_004F1798(1, 0x80E0, 0, 0x13, D_006457C4, ((s32) ((D_006457C8 > -1) ? D_006457C8 : (D_006457C8 + 0x3FF)) >> 0xA) << 0xA, D_006457C4);
        break;
    }
    D_00646400 = 1;
}

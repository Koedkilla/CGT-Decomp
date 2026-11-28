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
s32 func_00109E48();                       /* extern */
s32 func_00109EC0();                  /* extern */
void *func_003C1A50();                  /* extern */
M2C_UNK func_003CA338();                 /* extern */
M2C_UNK func_003CA398();                 /* extern */
s32 func_003D3430();            /* extern */
M2C_UNK func_003D7790();              /* extern */
M2C_UNK func_004C5DA0();      /* extern */
extern void *D_005514F4;
extern void *D_005627C8;
extern M2C_UNK D_005FAF10;
extern M2C_UNK D_006236B0;
extern M2C_UNK D_00627098;
extern void *D_006335A0;

s32 func_0028CA48(s32 arg0) {
    s32 temp_16_2;
    s32 temp_17;
    s32 temp_19;
    void *temp_16;
    void *temp_17_2;
    void *temp_2;
    void *temp_3;

    if (M2C_FIELD(D_005627C8, s32 *, 0xCC) == 1) {
        temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
        temp_19 = arg0 + 0x40;
        temp_17 = M2C_FIELD(temp_3, s32 (**)(void *, s32, void *), 0xCC)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0xC8), M2C_FIELD(&D_00627098, s32 *, 8), D_005627C8);
        temp_16 = func_003C1A50(temp_19, 0xC8908283);
        func_004C5DA0(m2c_sp, &D_005FAF10, temp_17);
        func_003D7790(temp_16, m2c_sp);
        temp_2 = M2C_FIELD(D_005514F4, void **, 0xC);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, s32, void *), 0x14)(D_005514F4 + M2C_FIELD(temp_2, s16 *, 0x10), func_003C1A50(temp_19, 0x9E16CD98), M2C_FIELD(&D_00627098, s32 *, 8), D_005514F4);
        temp_17_2 = func_003C1A50(temp_19, 0x3E273848);
        temp_16_2 = func_00109EC0(&D_006236B0, func_00109E48(&D_006236B0));
        func_003CA338(temp_17_2, func_003D3430(M2C_FIELD(D_006335A0, s32 *, 8), 0x3C5C92AE, D_006335A0));
        func_003CA398(temp_17_2, temp_16_2);
        M2C_FIELD(temp_17_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_17_2, s32 *, 0x1C) | 0x8000);
    }
    return 1;
}

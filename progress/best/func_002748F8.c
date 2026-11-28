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

void *func_003C1C00(); /* extern */
M2C_UNK func_003D7658();             /* extern */

void func_002748F8(void *arg0) {
    M2C_UNK (*temp_5)(void *, M2C_UNK);
    M2C_UNK var_19;
    s32 temp_3;
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_21;
    void *temp_2;
    void *temp_3_2;
    void *temp_7;

    temp_17 = arg0 + 0x24;
    var_19 = 0;
    temp_21 = func_003C1C00(temp_17, 0x08B4D15A);
    temp_18 = func_003C1C00(temp_17, 0xC53D4E7C);
    temp_16 = func_003C1C00(temp_17, 0x268ABE00);
    temp_7 = func_003C1C00(temp_17, 0x41018E8D);
    M2C_FIELD(temp_18, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_18, s32 *, 0x1C) & 0xFFFF7FFF);
    M2C_FIELD(temp_16, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_16, s32 *, 0x1C) & 0xFFFF7FFF);
    M2C_FIELD(temp_7, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_7, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_3 = M2C_FIELD(arg0, s32 *, 0x6C);
    switch (temp_3) {                               /* irregular */
    case 1:
        var_19 = 0x0EC98D0F;
        M2C_FIELD(temp_18, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_18, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
        break;
    case 0:
        var_19 = 0x5DAC3152;
        M2C_FIELD(temp_16, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_16, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
        M2C_FIELD(temp_7, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_7, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
        func_003D7658(func_003C1C00(temp_17, 0xBB1E479C, 0xFFFF7FFF, temp_7), 0x3872C527);
        break;
    }
    func_003D7658(temp_21, var_19);
    temp_2 = func_003C1C00(arg0 + 0x24, 0x7A787A17);
    temp_3_2 = M2C_FIELD(temp_2, void **, 0x20);
    temp_5 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x14);
    temp_5(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x10), temp_5);
}

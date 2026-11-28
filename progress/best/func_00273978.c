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

void *func_003C1C00();          /* extern */
M2C_UNK func_003CBA80();                            /* extern */
extern s32 D_0054EF8C;

void func_00273978(s32 arg0) {
    M2C_UNK (*temp_5)(void *, M2C_UNK);
    s32 temp_16;
    s32 var_5;
    u32 temp_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_16 = arg0 + 0x24;
    func_003CBA80();
    temp_2 = func_003C1C00(temp_16, 0xC075EEAA);
    temp_4 = M2C_FIELD(temp_2, u32 *, 0x1C);
    var_5 = 0;
    if (temp_4 & 0x8000) {
        var_5 = (temp_4 >> 0x15) & 1;
    }
    if (var_5 != D_0054EF8C) {
        M2C_FIELD(temp_2, u32 *, 0x1C) = (u32) ((temp_4 & 0xFFFF7FFF) | ((D_0054EF8C & 1) << 0xF));
        temp_2_2 = func_003C1C00(temp_16, 0xEC4186B3, temp_2);
        temp_3 = M2C_FIELD(temp_2_2, void **, 0x20);
        temp_5 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK), 0x14);
        temp_5(temp_2_2 + M2C_FIELD(temp_3, s16 *, 0x10), temp_5);
    }
}

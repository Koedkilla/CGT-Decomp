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

s32 func_00171B18();                                /* extern */
s32 func_00181698();                                /* extern */
void *func_003C1A50();          /* extern */
void *func_003C1C00();               /* extern */
extern s32 D_0054EF30;

void func_00246B40(void *arg0) {
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_6_3;
    s32 var_20;
    s32 var_21;
    s32 var_22;
    void *temp_16;
    void *temp_17;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;

    var_21 = 1;
    var_20 = 0;
    temp_2 = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x64)(arg0 + M2C_FIELD(temp_2, s16 *, 0x60), 0x1F5, arg0);
    var_22 = func_00171B18() == 0;
    if (func_00171B18() != 0) {
        var_20 = (D_0054EF30 == 0) ? 0 : 1;
    }
    temp_17 = arg0 + 0x24;
    if (func_00181698() != 0) {
        var_21 = 0;
        var_22 = 0;
    }
    temp_2_2 = func_003C1A50(temp_17, 0x9D407E8A);
    temp_16 = temp_2_2 + 0x40;
    temp_2_3 = func_003C1A50(temp_16, 0x4407F923);
    M2C_FIELD(temp_2_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x1C) | 0x8000);
    temp_2_4 = func_003C1A50(temp_16, 0x5254598A);
    M2C_FIELD(temp_2_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_2_5 = func_003C1A50(temp_16, 0x44691039);
    M2C_FIELD(temp_2_5, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_2_5, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
    temp_2_6 = func_003C1A50(temp_16, 0x781879AE);
    M2C_FIELD(temp_2_6, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_6, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_2_7 = func_003C1A50(temp_16, 0x5BCC445F);
    M2C_FIELD(temp_2_7, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_7, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_2_8 = func_003C1A50(temp_16, 0x0296C4DA);
    M2C_FIELD(temp_2_8, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_8, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_2_9 = func_003C1A50(temp_16, 0x107F4E37);
    temp_6 = var_21 << 0xF;
    M2C_FIELD(temp_2_9, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_2_9, s32 *, 0x1C) & 0xFFFF7FFF) | temp_6);
    temp_2_10 = func_003C1A50(temp_16, 0x2A9AED3E, temp_6);
    temp_6_2 = var_22 << 0xF;
    M2C_FIELD(temp_2_10, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_2_10, s32 *, 0x1C) & 0xFFFF7FFF) | temp_6_2);
    temp_2_11 = func_003C1A50(temp_16, 0x7AB63B48, temp_6_2);
    temp_6_3 = var_20 << 0xF;
    M2C_FIELD(temp_2_11, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_2_11, s32 *, 0x1C) & 0xFFFF7FFF) | temp_6_3);
    temp_2_12 = func_003C1A50(temp_16, 0x7CBCE568, temp_6_3);
    M2C_FIELD(temp_2_12, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_12, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_2_13 = func_003C1C00(temp_17, 0x92DCC9AA);
    if (temp_2_13 != NULL) {
        M2C_FIELD(temp_2_13, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_13, s32 *, 0x1C) & 0xFFFF7FFF);
    }
    temp_2_14 = M2C_FIELD(temp_2_2, void **, 0x20);
    M2C_FIELD(temp_2_14, M2C_UNK (**)(void *), 0x14)(temp_2_2 + M2C_FIELD(temp_2_14, s16 *, 0x10));
}

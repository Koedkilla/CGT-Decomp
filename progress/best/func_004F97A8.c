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
M2C_UNK func_002A0890(); /* extern */
u32 func_002A0A10();        /* extern */
s32 func_004C7138(); /* extern */
s32 func_004FC030();             /* extern */
s32 func_004FC0D0();                     /* extern */
void *func_004FD0D8();          /* extern */
extern M2C_UNK D_0061CBF0;
extern M2C_UNK D_0061CC48;
extern M2C_UNK D_0061CC70;
extern M2C_UNK D_0061CC98;
extern M2C_UNK D_0061CCC8;
extern M2C_UNK D_0061CCF8;
extern M2C_UNK D_0061CD28;
extern M2C_UNK D_0061CD68;
extern M2C_UNK D_0061CDA0;
extern M2C_UNK D_0061CDC0;

s32 func_004F97A8(s32 arg0) {
    s8 sp8;
    s8 sp9;
    u16 spA;
    M2C_UNK *var_5;
    M2C_UNK *var_5_2;
    s32 temp_6;
    s32 temp_7;
    u8 temp_16_3;
    u8 temp_3;
    u8 temp_3_2;
    u8 temp_4;
    u8 temp_4_2;
    u8 var_6;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_4_3;

    temp_18 = arg0 + 0x30;
    temp_2 = M2C_FIELD(temp_18, void **, 4);
    temp_4 = M2C_FIELD(temp_2, u8 *, 0xA);
    temp_3 = M2C_FIELD(temp_2, u8 *, 0xB);
    M2C_FIELD(temp_2, u8 *, 0xB) = 0U;
    M2C_FIELD(temp_2, u8 *, 0xA) = 0U;
    temp_2_2 = M2C_FIELD(temp_18, void **, 8);
    temp_4_2 = M2C_FIELD(temp_2_2, u8 *, 6);
    temp_3_2 = M2C_FIELD(temp_2_2, u8 *, 7);
    M2C_FIELD(temp_2_2, u8 *, 7) = 0U;
    M2C_FIELD(temp_2_2, u8 *, 6) = 0U;
    sp9 = 0x11;
    temp_17 = M2C_FIELD(temp_18, void **, 4);
    temp_16 = M2C_FIELD(temp_18, void **, 8);
    sp8 = 0;
    spA = (((s64) M2C_FIELD(temp_16, u8 *, 5) << 8) | M2C_FIELD(temp_16, u8 *, 4)) & 0xFFFF;
    if (func_002A0A10((((s64) M2C_FIELD(temp_17, u8 *, 3) << 8) | M2C_FIELD(temp_17, u8 *, 2)) & 0xFFFF, (M2C_UNK *)0x11, M2C_UNALIGNED32(M2C_FIELD(temp_17, M2C_UNK *, 0xC)), M2C_UNALIGNED32(M2C_FIELD(temp_17, M2C_UNK *, 0x10))) < 0x10CU) {
        var_5 = &D_0061CC48;
        goto block_19;
    }
    if (func_002A0A10((((s64) M2C_FIELD(temp_16, u8 *, 5) << 8) | M2C_FIELD(temp_16, u8 *, 4)) & 0xFFFF, &D_0061CC48) < 0xF8U) {
        var_5 = &D_0061CC70;
        goto block_19;
    }
    if (((((s64) temp_3 << 8) | temp_4) & 0xFFFF) != func_004FC0D0(temp_17, (M2C_FIELD(temp_17, u8 *, 0) & 0xF) * 2)) {
        var_5 = &D_0061CC98;
        goto block_19;
    }
    temp_16_2 = M2C_FIELD(temp_18, void **, 8);
    if (((((s64) M2C_FIELD(temp_16_2, u8 *, 7) << 8) | M2C_FIELD(temp_16_2, u8 *, 6)) & 0xFFFF) && (((((s64) temp_3_2 << 8) | temp_4_2) & 0xFFFF) != func_004FC030(m2c_sp, temp_16_2, func_002A0A10(spA, &D_0061CC98)))) {
        var_5 = &D_0061CCC8;
        goto block_19;
    }
    temp_4_3 = M2C_FIELD(temp_18, void **, 0xC);
    temp_16_3 = M2C_FIELD(temp_4_3, u8 *, 0);
    if (temp_16_3 != 2) {
        var_6 = temp_16_3;
        var_5_2 = &D_0061CCF8;
        goto block_22;
    }
    temp_6 = M2C_FIELD(temp_4_3, s32 *, 4);
    temp_7 = M2C_FIELD(M2C_FIELD((arg0 + 0x4C), void **, 0xC), s32 *, 4);
    if (temp_6 != temp_7) {
        func_002A0890(7, &D_0061CD28, temp_6, temp_7);
        return -1;
    }
    if (func_004C7138(temp_4_3 + 0xEC, &D_0061CBF0, 4, temp_7) != 0) {
        temp_2_3 = M2C_FIELD(temp_18, void **, 0xC);
        func_002A0890(7, &D_0061CD68, (s32) M2C_FIELD(temp_2_3, u8 *, 0xEC), (s32) M2C_FIELD(temp_2_3, u8 *, 0xED), M2C_FIELD(temp_2_3, u8 *, 0xEE), M2C_FIELD(temp_2_3, u8 *, 0xEF));
        return -1;
    }
    temp_2_4 = M2C_FIELD(temp_18, void **, 8);
    temp_2_5 = func_004FD0D8(M2C_FIELD(temp_18, void **, 0xC), func_002A0A10((((s64) M2C_FIELD(temp_2_4, u8 *, 5) << 8) | M2C_FIELD(temp_2_4, u8 *, 4)) & 0xFFFF, &D_0061CD68) - 8, 0x35);
    if (temp_2_5 != NULL) {
        if (M2C_FIELD(temp_2_5, s8 *, 2) != temp_16_3) {
            var_6 = (u8) M2C_FIELD(temp_2_5, s8 *, 2);
            var_5_2 = &D_0061CDC0;
block_22:
            func_002A0890(7, var_5_2, (s32) var_6);
            return -1;
        }
        return 0;
    }
    var_5 = &D_0061CDA0;
block_19:
    func_002A0890(7, var_5);
    return -1;
}

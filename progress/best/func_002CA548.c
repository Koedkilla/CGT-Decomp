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
M2C_UNK func_002A06C0();  /* extern */
M2C_UNK func_002A0960(); /* extern */
s32 func_002C9FD0();                  /* extern */
void *func_002CA338();                           /* extern */
s8 func_004C7960();                              /* extern */
extern M2C_UNK D_005FE650;
extern M2C_UNK D_005FE670;

s32 func_002CA548(void *arg0) {
    void *sp0;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 var_21;
    s32 var_2;
    s8 var_17;
    s8 var_18;
    s8 var_19;
    void *temp_16;
    void *temp_16_10;
    void *temp_16_11;
    void *temp_16_12;
    void *temp_16_13;
    void *temp_16_14;
    void *temp_16_15;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_16_6;
    void *temp_16_7;
    void *temp_16_8;
    void *temp_16_9;
    void *temp_2;
    void *temp_2_2;
    void *var_16;
    void *var_3;
    void *var_7;

    var_7 = arg0;
    var_19 = 0;
    sp0 = arg0;
    temp_5 = M2C_FIELD(var_7, s32 *, 0x4E3C);
    var_18 = 0;
    if (temp_5 >= 2) {
        func_002A0960(&D_005FE650, temp_5, var_7);
        var_7 = sp0;
    }
    temp_4 = M2C_FIELD(var_7, s32 *, 0x4E48);
    var_17 = (M2C_FIELD(var_7, s32 *, 0x4E80) != 0) ? 8 : 0xC;
    if (temp_4 != 0) {
        var_18 = func_004C7960(temp_4);
        var_7 = sp0;
        var_17 += var_18;
    }
    temp_4_2 = M2C_FIELD(var_7, s32 *, 0x4E4C);
    var_21 = var_17 + 6;
    if (temp_4_2 != 0) {
        var_19 = func_004C7960(temp_4_2);
        var_17 = var_17 + 4 + var_19;
        var_21 = var_17 + 6;
    }
    temp_2 = func_002CA338(var_21);
    if (temp_2 != NULL) {
        temp_16 = M2C_FIELD(temp_2, void **, 8);
        M2C_FIELD(temp_16, s8 *, 0) = 0x11;
        temp_16_2 = temp_16 + 1;
        M2C_FIELD(temp_16, s8 *, 1) = 9;
        temp_16_3 = temp_16_2 + 1;
        M2C_FIELD(temp_16_2, s8 *, 1) = 0;
        temp_16_4 = temp_16_3 + 1;
        M2C_FIELD(temp_16_3, s8 *, 1) = 0;
        temp_16_5 = temp_16_4 + 1;
        temp_16_6 = temp_16_5 + 1;
        M2C_FIELD(temp_16_4, s8 *, 1) = (s8) ((s8) ((var_17 > -1) ? var_17 : (var_17 + 0xFF)) >> 8);
        M2C_FIELD(temp_16_5, s8 *, 1) = var_17;
        temp_16_7 = temp_16_6 + 1;
        M2C_FIELD(temp_16_6, s8 *, 1) = 1;
        temp_16_8 = temp_16_7 + 1;
        M2C_FIELD(temp_16_7, s8 *, 1) = 1;
        temp_16_9 = temp_16_8 + 1;
        if (M2C_FIELD(sp0, void **, 0x4E48) != NULL) {
            M2C_FIELD(temp_16_8, s8 *, 1) = (s8) ((s8) ((var_18 > -1) ? var_18 : (var_18 + 0xFF)) >> 8);
            M2C_FIELD(temp_16_9, s8 *, 1) = var_18;
            temp_16_10 = temp_16_9 + 1 + 1;
            var_16 = temp_16_10 + var_18;
            func_002A06C0(temp_16_10, M2C_FIELD(sp0, void **, 0x4E48), var_18);
        } else {
            M2C_FIELD(temp_16_8, s8 *, 1) = 0;
            M2C_FIELD(temp_16_9, s8 *, 1) = 0;
            var_16 = temp_16_9 + 1 + 1;
        }
        if (M2C_FIELD(sp0, void **, 0x4E4C) != NULL) {
            M2C_FIELD(var_16, s8 *, 0) = 1;
            temp_16_11 = var_16 + 1;
            M2C_FIELD(var_16, s8 *, 1) = 2;
            temp_16_12 = temp_16_11 + 1;
            M2C_FIELD(temp_16_11, s8 *, 1) = (s8) ((s8) ((var_19 > -1) ? var_19 : (var_19 + 0xFF)) >> 8);
            M2C_FIELD(temp_16_12, s8 *, 1) = var_19;
            temp_16_13 = temp_16_12 + 1 + 1;
            var_16 = temp_16_13 + var_19;
            func_002A06C0(temp_16_13, M2C_FIELD(sp0, void **, 0x4E4C), var_19, sp0);
        }
        var_2 = M2C_FIELD(sp0, s32 *, 0x4E80);
        var_3 = var_16 + 4;
        if (var_2 == 0) {
            M2C_FIELD(var_16, s8 *, 0) = 1;
            temp_16_14 = var_16 + 1;
            M2C_FIELD(var_16, s8 *, 1) = 3;
            temp_16_15 = temp_16_14 + 1;
            M2C_FIELD(temp_16_14, s8 *, 1) = 0;
            M2C_FIELD(temp_16_15, s8 *, 1) = 4;
            var_16 = temp_16_15 + 1 + 1;
            func_002A06C0(var_16, m2c_sp, 4, sp0);
            var_2 = M2C_FIELD(sp0, s32 *, 0x4E80);
            var_3 = var_16 + 4;
        }
        temp_2_2 = ((var_2 == 0) ? var_3 : var_16) - M2C_FIELD(temp_2, void **, 8);
        if (temp_2_2 != var_21) {
            func_002A0960(&D_005FE670, var_21, temp_2_2, sp0);
        }
        return func_002C9FD0();
    }
    return 0x69;
}

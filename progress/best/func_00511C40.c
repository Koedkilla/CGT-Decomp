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

M2C_UNK func_004C71CC();   /* extern */
M2C_UNK func_004C7374();           /* extern */
M2C_UNK func_00511928();     /* extern */
s32 func_00511B70();                   /* extern */
s32 func_00512BF0();          /* extern */
extern s32 D_0057EC68;
extern s32 D_0057EC70;
extern s32 D_0057EC74;
extern s32 D_0057EC78;
extern M2C_UNK D_008294C0;
extern M2C_UNK D_0082F4C0;
extern s32 D_008324D8;
extern s32 D_008324DC;

void func_00511C40(void *arg0, s32 arg1) {
    M2C_UNK (*temp_2)(void *, s32, u16);
    M2C_UNK *temp_19;
    M2C_UNK *var_17;
    M2C_UNK *var_19;
    s32 temp_20;
    s32 temp_3;
    s32 temp_6;
    s32 temp_6_2;
    s32 var_18;
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x48);
    temp_6 = M2C_FIELD(temp_16, s32 *, 0x1C);
    var_19 = &D_0082F4C0;
    if (temp_6 != 0) {
        func_00511B70(M2C_FIELD(temp_16, s32 *, 0x18) + (temp_6 * 2), D_008324D8 - temp_6, temp_6);
        M2C_FIELD(temp_16, s32 *, 0x1C) = 0;
    }
    do {
        if (func_00512BF0(M2C_FIELD(temp_16, s32 *, 0x14), M2C_FIELD(temp_16, u16 *, 0x10), M2C_FIELD(temp_16, s32 *, 0x18), 1) == 0) {
            func_004C7374(M2C_FIELD(temp_16, s32 *, 0x18), 0, D_008324DC);
        }
        temp_2 = M2C_FIELD(arg0, M2C_UNK (**)(void *, s32, u16), 0x44);
        if (temp_2 != NULL) {
            temp_2(arg0, M2C_FIELD(temp_16, s32 *, 0x18), M2C_FIELD(temp_16, u16 *, 0x10));
        }
        temp_3 = func_00511B70(M2C_FIELD(temp_16, s32 *, 0x18), D_008324D8);
        M2C_FIELD(temp_16, u16 *, 0x10) = (u16) (M2C_FIELD(temp_16, u16 *, 0x10) + 1);
    } while (D_0057EC70 < 0xC00);
    if (temp_3 >= D_008324D8) {
        M2C_FIELD(temp_16, s32 *, 0x1C) = 0;
    } else {
        M2C_FIELD(temp_16, s32 *, 0x1C) = temp_3;
    }
    D_0057EC70 = 0;
    var_17 = &D_008294C0;
    var_18 = 0;
    temp_20 = D_0057EC68 + (arg1 * 0x3000);
    do {
        func_004C71CC(var_19, var_17, D_0057EC74 * 2);
        temp_6_2 = D_0057EC74 * 2;
        temp_19 = var_19 + temp_6_2;
        func_004C71CC(temp_19, var_17, temp_6_2);
        var_18 += D_0057EC74;
        var_19 = temp_19 + (D_0057EC74 * 2);
        var_17 += D_0057EC74 * D_0057EC78;
    } while (var_18 < 0xC00);
    func_00511928(temp_20, &D_0082F4C0, 0x3000);
}

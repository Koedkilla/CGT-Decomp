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
s32 func_00109E50();                  /* extern */
s32 func_00109F60();         /* extern */
s32 func_00109F98();                  /* extern */
s32 func_0010A010();               /* extern */
M2C_UNK func_00386268(); /* extern */
M2C_UNK func_003862A8(); /* extern */
M2C_UNK func_003BC678();    /* extern */
void *func_003C1C00();               /* extern */
M2C_UNK func_003CA338();                 /* extern */
M2C_UNK func_003CA398();                 /* extern */
s32 func_003D3430();            /* extern */
M2C_UNK func_003D7658();                 /* extern */
M2C_UNK func_003D7790();              /* extern */
M2C_UNK func_004C5DA0();      /* extern */
s32 ovl_netgui_a_func_00107BB8();     /* extern */
extern M2C_UNK D_005FA7B8;
extern M2C_UNK D_005FA7C0;
extern M2C_UNK D_006236B0;
extern void *D_006335A0;

void func_00287F78(void *arg0) {
    s32 sp200;
    s32 sp204;
    s64 sp208;
    s32 sp210;
    s32 sp214;
    s32 sp218;
    s32 sp21C;
    void *sp220;
    void *sp224;
    s32 temp_16_2;
    s32 temp_2_3;
    s32 var_2;
    void *temp_16;
    void *temp_18;
    void *temp_19;
    void *temp_20;
    void *temp_21;
    void *temp_22;
    void *temp_23;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_3;

    temp_2 = M2C_FIELD(arg0, void **, 0x7C);
    if ((temp_2 == NULL) || (sp200 = 0, func_00386268(&D_006236B0, M2C_FIELD(temp_2, s32 *, 0x124), M2C_FIELD(temp_2, s32 *, 0x120), 0x65, &sp200), var_2 = 1, (sp200 == 0))) {
        var_2 = 0;
    }
    if (var_2 != 0) {
        sp204 = 0;
        sp208 = 0;
        temp_2_2 = M2C_FIELD(arg0, void **, 0x7C);
        temp_16 = arg0 + 0x24;
        func_00386268(&D_006236B0, M2C_FIELD(temp_2_2, s32 *, 0x124), M2C_FIELD(temp_2_2, s32 *, 0x120), 0x65, &sp204);
        temp_3 = M2C_FIELD(arg0, void **, 0x7C);
        func_003862A8(&D_006236B0, M2C_FIELD(temp_3, s32 *, 0x124), M2C_FIELD(temp_3, s32 *, 0x120), 0x64, &sp208);
        temp_19 = func_003C1C00(temp_16, 0x35EA490E);
        temp_20 = func_003C1C00(temp_16, 0x0D041BF7);
        func_003C1C00(temp_16, 0x96036ED8);
        temp_21 = func_003C1C00(temp_16, 0x79DDB699);
        temp_22 = func_003C1C00(temp_16, 0x24966F72);
        temp_23 = func_003C1C00(temp_16, 0x1E20C1DF);
        sp220 = func_003C1C00(temp_16, 0x1E08D121);
        sp224 = func_003C1C00(temp_16, 0x05D8250E);
        temp_18 = func_003C1C00(temp_16, 0x68EF31AF);
        func_003D7658(temp_19, ovl_netgui_a_func_00107BB8(&D_006236B0, func_00109E50(&D_006236B0, sp208)));
        temp_2_3 = func_0010A010(&D_006236B0, M2C_FIELD(arg0, void **, 0x7C));
        func_003D7658(temp_20, func_00109F98(&D_006236B0, temp_2_3));
        temp_16_2 = func_00109F60(&D_006236B0, temp_2_3, 1);
        func_003CA338(temp_18, func_003D3430(M2C_FIELD(D_006335A0, s32 *, 8), 0x3C5C92AE, D_006335A0));
        func_003CA398(temp_18, temp_16_2);
        M2C_FIELD(temp_18, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_18, s32 *, 0x1C) | 0x8000);
        func_004C5DA0(m2c_sp, &D_005FA7B8, sp208);
        func_003D7790(temp_21, m2c_sp);
        sp210 = 0;
        temp_2_4 = M2C_FIELD(arg0, void **, 0x7C);
        func_00386268(&D_006236B0, M2C_FIELD(temp_2_4, s32 *, 0x124), M2C_FIELD(temp_2_4, s32 *, 0x120), 4, &sp210);
        func_004C5DA0(m2c_sp, &D_005FA7C0, (s64) sp210);
        func_003D7790(temp_22, m2c_sp);
        sp214 = 0;
        temp_2_5 = M2C_FIELD(arg0, void **, 0x7C);
        func_00386268(&D_006236B0, M2C_FIELD(temp_2_5, s32 *, 0x124), M2C_FIELD(temp_2_5, s32 *, 0x120), 1, &sp214);
        func_004C5DA0(m2c_sp, &D_005FA7C0, (s64) sp214);
        func_003D7790(temp_23, m2c_sp);
        sp218 = 0;
        temp_2_6 = M2C_FIELD(arg0, void **, 0x7C);
        func_00386268(&D_006236B0, M2C_FIELD(temp_2_6, s32 *, 0x124), M2C_FIELD(temp_2_6, s32 *, 0x120), 2, &sp218);
        func_004C5DA0(m2c_sp, &D_005FA7C0, (s64) sp218);
        func_003D7790(sp220, m2c_sp);
        temp_2_7 = M2C_FIELD(arg0, void **, 0x7C);
        sp21C = 0;
        func_00386268(&D_006236B0, M2C_FIELD(temp_2_7, s32 *, 0x124), M2C_FIELD(temp_2_7, s32 *, 0x120), 3, &sp21C);
        func_004C5DA0(m2c_sp, &D_005FA7C0, (s64) sp21C);
        func_003D7790(sp224, m2c_sp);
        return;
    }
    func_003BC678(D_006335A0, 0x4BF700EC, 4);
}

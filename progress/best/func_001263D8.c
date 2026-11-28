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
s32 func_00196380(); /* extern */
M2C_UNK func_00196438();                         /* extern */
M2C_UNK func_00196AC0();                            /* extern */
M2C_UNK func_00196CA8();                            /* extern */
M2C_UNK func_00196F90();                            /* extern */
M2C_UNK func_00196FA0();                    /* extern */
s32 func_00197150();          /* extern */
M2C_UNK func_00197190();                 /* extern */
M2C_UNK ovl_netgui_a_func_00196E28();               /* extern */

extern s32 D_0032504C;
extern M2C_UNK func_00324FC0;
extern M2C_UNK func_00325050;

void func_001263D8(s32 arg0) {
    s32 *var_22;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_16_4;
    s32 temp_16_5;
    s32 temp_16_6;
    s32 temp_16_7;
    s32 temp_16_8;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_17_3;
    s32 temp_17_4;
    s32 temp_17_5;
    s32 temp_18;
    s32 temp_18_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;

    switch (arg0) {                                 /* irregular */
    case 1:
        var_22 = &func_00324FC0 + 0x88;
        temp_2 = func_00196380(0, 2, 0x400, 0x300, 0, 0x32, 1);
        M2C_FIELD(&func_00324FC0, s32 *, 0x88) = temp_2;
        temp_2_2 = func_00196380(func_00197150(temp_2), 2, 0x400, 0x300, 0, 0x32, 1);
        M2C_FIELD(&func_00325050, s32 *, 4) = -1;
        D_0032504C = temp_2_2;
        M2C_FIELD(&func_00325050, s32 *, 0) = -1;
        temp_16 = func_00197150(M2C_FIELD(&func_00324FC0, s32 *, 0x88), (void *)-1, &func_00325050);
        (*(s32 *)0x00325058) = func_00196380(temp_16 + func_00197150(D_0032504C), 0, 0x1C0, 0x140, 0, 0x30, 1);
        temp_16_2 = func_00197150(M2C_FIELD(&func_00324FC0, s32 *, 0x88));
        temp_17 = func_00197150(D_0032504C);
        M2C_FIELD(&func_00325050, s32 *, 0xC) = func_00196380(temp_16_2 + temp_17 + func_00197150((*(s32 *)0x00325058)), 0, 0x100, 0xC0, 0, 0x30, 1);
        func_00197190(M2C_FIELD(&func_00324FC0, s32 *, 0x88), m2c_sp);
        func_00197190(D_0032504C, m2c_sp);
        break;
    case 2:
        var_22 = &func_00324FC0 + 0x88;
        temp_2_3 = func_00196380(0, 0, 0x280, 0x1C0, 0, 0x32, 1);
        M2C_FIELD(&func_00324FC0, s32 *, 0x88) = temp_2_3;
        D_0032504C = func_00196380(func_00197150(temp_2_3), 0, 0x280, 0x1C0, 0, 0x32, 1);
        temp_16_3 = func_00197150(M2C_FIELD(&func_00324FC0, s32 *, 0x88));
        temp_2_4 = func_00196380(temp_16_3 + func_00197150(D_0032504C), 2, 0x280, 0x1C0, 3, 0x3A, 1);
        M2C_FIELD(&func_00325050, s32 *, 4) = -1;
        M2C_FIELD(&func_00325050, s32 *, 0) = temp_2_4;
        temp_16_4 = func_00197150(M2C_FIELD(&func_00324FC0, s32 *, 0x88), &func_00325050 + 4);
        temp_17_2 = func_00197150(D_0032504C);
        (*(s32 *)0x00325058) = func_00196380(temp_16_4 + temp_17_2 + func_00197150(M2C_FIELD(&func_00325050, s32 *, 0)), 0, 0x1C0, 0x140, 0, 0x30, 1);
        temp_17_3 = func_00197150(M2C_FIELD(&func_00324FC0, s32 *, 0x88));
        temp_18 = func_00197150((*(s32 *)0x00325058));
        temp_16_5 = func_00197150(M2C_FIELD(&func_00325050, s32 *, 0));
        M2C_FIELD(&func_00325050, s32 *, 0xC) = func_00196380(temp_17_3 + temp_18 + (temp_16_5 + func_00197150(D_0032504C)), 0, 0x100, 0xC0, 0, 0x30, 1);
        func_00196FA0(M2C_FIELD(&func_00324FC0, s32 *, 0x88), M2C_FIELD(&func_00325050, s32 *, 0));
        func_00196FA0(D_0032504C, M2C_FIELD(&func_00325050, s32 *, 0));
        break;
    default:
        var_22 = &func_00324FC0 + 0x88;
        temp_2_5 = func_00196380(0, 0, 0x280, 0xE0, 0, 0x30, 1);
        M2C_FIELD(&func_00324FC0, s32 *, 0x88) = temp_2_5;
        D_0032504C = func_00196380(func_00197150(temp_2_5), 0, 0x280, 0xE0, 0, 0x30, 1);
        temp_16_6 = func_00197150(M2C_FIELD(&func_00324FC0, s32 *, 0x88));
        temp_2_6 = func_00196380(temp_16_6 + func_00197150(D_0032504C), 0, 0x280, 0xE0, 3, 0x30, 1);
        M2C_FIELD(&func_00325050, s32 *, 4) = -1;
        M2C_FIELD(&func_00325050, s32 *, 0) = temp_2_6;
        temp_16_7 = func_00197150(M2C_FIELD(&func_00324FC0, s32 *, 0x88), &func_00325050 + 4);
        temp_17_4 = func_00197150(D_0032504C);
        (*(s32 *)0x00325058) = func_00196380(temp_16_7 + temp_17_4 + func_00197150(M2C_FIELD(&func_00325050, s32 *, 0)), 0, 0x1C0, 0x140, 0, 0x30, 1);
        temp_17_5 = func_00197150(M2C_FIELD(&func_00324FC0, s32 *, 0x88));
        temp_18_2 = func_00197150((*(s32 *)0x00325058));
        temp_16_8 = func_00197150(M2C_FIELD(&func_00325050, s32 *, 0));
        M2C_FIELD(&func_00325050, s32 *, 0xC) = func_00196380(temp_17_5 + temp_18_2 + (temp_16_8 + func_00197150(D_0032504C)), 0, 0x100, 0xC0, 0, 0x30, 1);
        func_00196FA0(M2C_FIELD(&func_00324FC0, s32 *, 0x88), M2C_FIELD(&func_00325050, s32 *, 0));
        func_00196FA0(D_0032504C, M2C_FIELD(&func_00325050, s32 *, 0));
        break;
    }
    func_00196438(*var_22);
    func_00196438(D_0032504C);
    func_00196F90();
    func_00196AC0();
    ovl_netgui_a_func_00196E28();
    func_00196CA8();
}

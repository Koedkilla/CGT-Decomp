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
s32 func_00197150();                             /* extern */
M2C_UNK func_00197190();                 /* extern */
M2C_UNK ovl_netgui_a_func_00196E28();               /* extern */

void func_001945C0(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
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

    switch (arg0) {                                 /* irregular */
    case 1:
        temp_2 = func_00196380(0, 2, 0x400, 0x300, 0, 0x32, 1);
        *arg1 = temp_2;
        *arg2 = func_00196380(func_00197150(temp_2), 2, 0x400, 0x300, 0, 0x32, 1);
        *arg3 = -1;
        *arg4 = -1;
        temp_16 = func_00197150(*arg1);
        *arg5 = func_00196380(temp_16 + func_00197150(*arg2), 0, 0x1C0, 0x140, 0, 0x30, 1);
        temp_16_2 = func_00197150(*arg1);
        temp_17 = func_00197150(*arg2);
        *arg6 = func_00196380(temp_16_2 + temp_17 + func_00197150(*arg5), 0, 0x100, 0xC0, 0, 0x30, 1);
        func_00197190(*arg1, m2c_sp);
        func_00197190(*arg2, m2c_sp);
        break;
    case 2:
        temp_2_2 = func_00196380(0, 0, 0x280, 0x1C0, 0, 0x32, 1);
        *arg1 = temp_2_2;
        *arg2 = func_00196380(func_00197150(temp_2_2), 0, 0x280, 0x1C0, 0, 0x32, 1);
        temp_16_3 = func_00197150(*arg1);
        *arg3 = func_00196380(temp_16_3 + func_00197150(*arg2), 2, 0x280, 0x1C0, 3, 0x3A, 1);
        *arg4 = -1;
        temp_16_4 = func_00197150(*arg1);
        temp_17_2 = func_00197150(*arg2);
        *arg5 = func_00196380(temp_16_4 + temp_17_2 + func_00197150(*arg3), 0, 0x1C0, 0x140, 0, 0x30, 1);
        temp_17_3 = func_00197150(*arg1);
        temp_18 = func_00197150(*arg5);
        temp_16_5 = func_00197150(*arg3);
        *arg6 = func_00196380(temp_17_3 + temp_18 + (temp_16_5 + func_00197150(*arg2)), 0, 0x100, 0xC0, 0, 0x30, 1);
        func_00196FA0(*arg1, *arg3);
        func_00196FA0(*arg2, *arg3);
        break;
    default:
        temp_2_3 = func_00196380(0, 0, 0x280, 0xE0, 0, 0x30, 1);
        *arg1 = temp_2_3;
        *arg2 = func_00196380(func_00197150(temp_2_3), 0, 0x280, 0xE0, 0, 0x30, 1);
        temp_16_6 = func_00197150(*arg1);
        *arg3 = func_00196380(temp_16_6 + func_00197150(*arg2), 0, 0x280, 0xE0, 3, 0x30, 1);
        *arg4 = -1;
        temp_16_7 = func_00197150(*arg1);
        temp_17_4 = func_00197150(*arg2);
        *arg5 = func_00196380(temp_16_7 + temp_17_4 + func_00197150(*arg3), 0, 0x1C0, 0x140, 0, 0x30, 1);
        temp_17_5 = func_00197150(*arg1);
        temp_18_2 = func_00197150(*arg5);
        temp_16_8 = func_00197150(*arg3);
        *arg6 = func_00196380(temp_17_5 + temp_18_2 + (temp_16_8 + func_00197150(*arg2)), 0, 0x100, 0xC0, 0, 0x30, 1);
        func_00196FA0(*arg1, *arg3);
        func_00196FA0(*arg2, *arg3);
        break;
    }
    func_00196438(*arg1);
    func_00196438(*arg2);
    func_00196F90();
    func_00196AC0();
    ovl_netgui_a_func_00196E28();
    func_00196CA8();
}

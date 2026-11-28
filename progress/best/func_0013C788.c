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

s32 func_00122B20(void *, void *);                  /* extern */
M2C_UNK func_00125840();                            /* extern */
M2C_UNK func_00127458();                            /* extern */
M2C_UNK func_001296F8(s32, s32);                    /* extern */
M2C_UNK func_0012D140();                            /* extern */
M2C_UNK func_00130FF8();                            /* extern */
M2C_UNK func_001387E8();                            /* extern */
s32 func_0013C2F0(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0013CEF0(s32, s32);                    /* extern */
M2C_UNK func_0015B300();                            /* extern */
M2C_UNK func_0015B310(void *, s32);                 /* extern */
M2C_UNK func_0015B368(M2C_UNK *, s32);              /* extern */
M2C_UNK func_0015B510();                            /* extern */
M2C_UNK func_0015B790();                            /* extern */
M2C_UNK func_0015F858();                            /* extern */
M2C_UNK func_00164848(M2C_UNK, s32);                /* extern */
M2C_UNK func_001727E8();                            /* extern */
M2C_UNK func_00193AF8(s32, M2C_UNK);                /* extern */
M2C_UNK func_00193F40(M2C_UNK);                     /* extern */
M2C_UNK func_001A5600(s32);                         /* extern */
M2C_UNK ovl_netgui_a_func_0013C430();               /* extern */
M2C_UNK ovl_netgui_a_func_001A5620(s32);            /* extern */

extern M2C_UNK func_00325060;
extern M2C_UNK func_0032D308;
extern M2C_UNK func_0037A450;

void func_0013C788(void) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_17;
    s32 var_2;
    void *temp_18;

    temp_18 = &func_0032D308 + 0x30;
    if (M2C_FIELD(temp_18, s32 *, 0x540) == 1) {
        func_00193F40(4);
    } else {
        func_00193F40(2);
    }
    func_00193AF8(func_0013C2F0(0x10, 0x88000), 0x88000);
    func_001727E8();
    func_0013CEF0(M2C_FIELD(temp_18, s32 *, 0x590), *(s32 *)0xF57668 & 8);
    func_00164848(0, M2C_FIELD(temp_18, s32 *, 0x58C));
    func_0015B510();
    func_0012D140();
    func_0015B790();
    func_00125840();
    func_00127458();
    func_0015B300();
    temp_5 = M2C_FIELD(temp_18, s32 *, 0x5DC);
    if (temp_5 != 0) {
        func_0015B310(&func_0037A450 + 0x40, temp_5);
    }
    temp_5_2 = M2C_FIELD(temp_18, s32 *, 0x5E0);
    if (temp_5_2 != 0) {
        func_0015B310(&func_0037A450 + 0x50, temp_5_2);
    }
    func_0015B368(((M2C_UNK *)0x0037A4B0), M2C_FIELD(temp_18, s32 *, 0x5E4));
    var_17 = 0x3B;
    func_0015B368(&func_0037A450 + 0x70, M2C_FIELD(temp_18, s32 *, 0x5E8));
    func_0015B368(&func_0037A450 + 0x80, M2C_FIELD(temp_18, s32 *, 0x5EC));
    func_0015B368(&func_0037A450 + 0x90, M2C_FIELD(temp_18, s32 *, 0x5F0));
    func_0015B368(&func_0037A450 + 0xA0, M2C_FIELD(temp_18, s32 *, 0x5F4));
    func_0015B368(&func_0037A450 + 0xB0, M2C_FIELD(temp_18, s32 *, 0x5F8));
    func_0015B368(&func_0037A450 + 0xC0, M2C_FIELD(temp_18, s32 *, 0x5FC));
    func_0015B368(&func_0037A450 + 0xD0, M2C_FIELD(temp_18, s32 *, 0x600));
    func_001387E8();
    ovl_netgui_a_func_0013C430();
    do {
        var_17 -= 1;
        ovl_netgui_a_func_001A5620(*(s32 *)0xF57660);
        func_0015F858();
        func_001A5600(*(s32 *)0xF57664);
    } while (var_17 >= 0);
    temp_2 = *(s32 *)0xF57668;
    temp_16 = M2C_FIELD(temp_18, s32 *, 0x59C);
    M2C_FIELD(&func_00325060, s32 *, 0x14) = (s32) ((temp_2 >> 5) & 1);
    if (temp_2 & 0x400) {
        var_2 = func_00122B20(&func_00325060 + 0x14, temp_18);
    } else {
        var_2 = M2C_FIELD(temp_18, s32 *, 0x598);
    }
    func_001296F8(var_2, temp_16);
    func_00130FF8();
}

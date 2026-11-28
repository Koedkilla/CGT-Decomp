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
s32 func_00174278(); /* extern */
s32 func_001850C8(); /* extern */
M2C_UNK func_00190AF0();                         /* extern */

void func_00185CD8(void *arg0) {
    s64 sp8;
    s32 sp10;
    s64 sp18;
    s32 sp20;
    s64 sp28;
    s32 sp30;
    s64 sp38;
    s32 sp40;
    s64 sp48;
    s32 sp50;
    s64 sp58;
    s32 sp60;
    s64 sp68;
    s32 sp70;
    s64 sp78;
    s32 sp80;
    s64 sp88;
    s32 sp90;
    s64 sp98;
    s32 spA0;
    s64 spA8;
    s32 spB0;
    s64 spB8;
    s32 spC0;
    s64 spC8;
    s32 spD0;
    s64 spD8;
    s32 spE0;
    s64 spE8;
    s32 spF0;
    s64 spF8;
    s32 sp100;
    s64 sp108;
    s32 sp110;
    s64 sp118;
    s32 sp120;
    s64 sp128;
    s32 sp130;
    f32 sp138;
    s32 sp140;
    s64 sp148;
    s32 sp150;
    s64 sp158;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_9;
    void *var_3;
    void *var_4;
    void *var_6;

    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x988) = 0;
    func_00190AF0(arg0 + 0x990);
    temp_2 = M2C_FIELD(arg0, s32 *, 0x910);
    if (temp_2 != 0) {
        sp8 = (s64) temp_2;
    }
    temp_2_2 = M2C_FIELD(arg0, s32 *, 0x914);
    if (temp_2_2 != 0) {
        sp18 = (s64) temp_2_2;
        sp10 = 0xD6;
    }
    sp20 = 9;
    sp30 = 0xB;
    sp40 = 0xE;
    sp50 = 0x10;
    sp60 = 0x15;
    sp70 = 0x29;
    sp80 = 0x3C;
    sp88 = (s64) M2C_FIELD(arg0, s32 *, 0x930);
    sp90 = 0x3E;
    sp98 = (s64) M2C_FIELD(arg0, s32 *, 0x934);
    spA0 = 0xCA;
    spA8 = (s64) M2C_FIELD(arg0, s32 *, 0x940);
    spB0 = 0xCC;
    spB8 = (s64) M2C_FIELD(arg0, s32 *, 0x944);
    spC0 = 0x40;
    spC8 = (s64) M2C_FIELD(arg0, s32 *, 0x938);
    spD0 = 0x42;
    spD8 = (s64) M2C_FIELD(arg0, s32 *, 0x93C);
    spE0 = 0xCD;
    spE8 = (s64) M2C_FIELD(arg0, s32 *, 0x948);
    sp28 = 0;
    sp38 = 0;
    sp48 = 0;
    sp58 = 0;
    sp68 = 0;
    sp78 = 0;
    spF0 = 0xCE;
    spF8 = (s64) M2C_FIELD(arg0, s32 *, 0x94C);
    sp100 = 0xD0;
    sp108 = (s64) M2C_FIELD(arg0, s32 *, 0x950);
    sp110 = 0xD2;
    sp118 = (s64) M2C_FIELD(arg0, s32 *, 0x954);
    sp120 = 0xD4;
    sp128 = 1;
    sp130 = 0xC7;
    sp138 = M2C_FIELD(arg0, f32 *, 0x95C);
    sp140 = 0x13;
    sp148 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x918) == 0) {
        var_3 = arg0 + 0x960;
    } else {
        var_3 = arg0 + 0xA00;
    }
    sp150 = 0xC8;
    sp158 = (s64) var_3;
    temp_9 = M2C_FIELD(arg0, s32 *, 0x918);
    M2C_FIELD(arg0, s32 *, 0x980) = func_00174278(0, 0, m2c_sp, 0x16, 1, 0x3E, 0xCA, 0xCC);
    sp10 = 0xB;
    sp20 = 0xE;
    sp30 = 0x10;
    sp38 = 0x64;
    sp40 = 0x15;
    sp8 = 0;
    sp18 = 0;
    sp28 = 0x64;
    sp48 = 0;
    if (temp_9 == 0) {
        var_4 = arg0 + 0x9D0;
        var_6 = arg0 + 0x9F0;
        sp50 = 0x48;
        sp58 = (s64) M2C_FIELD(arg0, s32 *, 0xA18);
    } else {
        var_4 = arg0 + 0x9C0;
        var_6 = arg0 + 0x9E0;
        sp50 = 0x48;
        sp58 = (s64) M2C_FIELD(arg0, s32 *, 0xA14);
    }
    sp60 = 0x6A;
    sp68 = (s64) var_4;
    sp70 = 0x39;
    sp78 = (s64) var_6;
    temp_3 = 8 * 0x10;
    *(&sp8 + temp_3) = 0;
    *(m2c_sp + temp_3) = 0x29;
    M2C_FIELD(arg0, s32 *, 0x984) = func_001850C8(0, 0, m2c_sp, 9, 0x64, temp_9);
}

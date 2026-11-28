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
M2C_UNK func_0012FE78();                 /* extern */
M2C_UNK func_0016B010();                         /* extern */
s32 func_00181950(); /* extern */

extern M2C_UNK func_003789D0;

s32 func_0012F640(s32 arg0, void *arg1, s32 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, void *arg7, f32 fparg0, void *arg_sp0) {
    s64 sp10;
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
    s64 sp138;
    s32 sp140;
    s64 sp148;
    s32 sp150;
    s64 sp158;
    s32 sp160;
    s64 sp168;
    s32 sp170;
    s64 sp178;
    s32 sp180;
    s64 sp188;
    s32 sp190;
    s32 sp1A0;
    s64 sp1A8;
    s32 sp1B0;
    s64 sp1B8;
    s32 sp1C0;
    s64 sp1C8;
    s32 temp_11;
    s32 temp_11_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 temp_5;
    s32 var_11;
    void *temp_25;

    temp_25 = &func_003789D0 + 0x130;
    sp10 = M2C_FIELD(arg_sp0, s64 *, 0);
    sp18 = M2C_FIELD(arg_sp0, s64 *, 8);
    sp28 = (s64) M2C_FIELD(arg1, s32 *, 0);
    sp20 = 8;
    spC0 = 0x46;
    sp30 = 0xA;
    sp38 = (s64) M2C_FIELD(arg1, s32 *, 4);
    spD0 = 0x14;
    sp40 = 0xD;
    sp48 = (s64) M2C_FIELD(arg1, s32 *, 8);
    sp50 = 0xF;
    sp58 = (s64) M2C_FIELD(arg1, s32 *, 0xC);
    sp60 = 0xD4;
    sp80 = 0xCE;
    sp78 = arg4;
    sp68 = 1;
    sp88 = 1;
    sp70 = 0xCD;
    sp90 = 0x43;
    spA0 = 0x44;
    spB0 = 0x45;
    spE0 = 0x63;
    spF0 = 0x5E;
    sp110 = 0x3B;
    sp130 = 0x3F;
    sp98 = 0;
    var_11 = 0x19;
    spA8 = 0;
    spB8 = 0;
    sp100 = 0x47;
    sp120 = 0x3D;
    sp140 = 0x41;
    sp150 = 0x1A;
    sp158 = 1;
    sp160 = 0x11;
    sp170 = 0x13;
    sp180 = 0xD6;
    sp188 = (s64) temp_25;
    sp190 = 0x61;
    sp1A0 = 0x65;
    spC8 = 0;
    spD8 = 0;
    spE8 = 0;
    spF8 = 0;
    sp108 = 0;
    sp118 = 0;
    sp128 = 0;
    sp138 = 0;
    sp148 = 0;
    sp168 = arg3;
    sp178 = 0;
    sp1A8 = (s64) ((M2C_UNK *)0x00325100);
    if (arg3 == 1) {
        sp1B8 = (s64) &sp10;
        sp1B0 = 0x5C;
        var_11 = 0x1B;
        sp1C8 = (s64) ((M2C_UNK *)0x00325100);
        sp1C0 = 0x60;
    }
    temp_4 = var_11 * 0x10;
    if (arg6 != 0) {
        temp_11 = var_11 + 1;
        temp_5 = temp_11 * 0x10;
        *(&sp20 + temp_4) = 0x66;
        temp_11_2 = temp_11 + 1;
        temp_2_2 = temp_11_2 * 0x10;
        *(&sp28 + temp_4) = arg6;
        *(&sp20 + temp_5) = 0xC7;
        M2C_FIELD((temp_5 + m2c_sp), f32 *, 0x28) = fparg0;
        *(&sp20 + temp_2_2) = 0xC9;
        var_11 = temp_11_2 + 1;
        *(&sp28 + temp_2_2) = arg5;
    }
    temp_2 = func_00181950(arg0, temp_25, &sp20, var_11, 0x61, var_11);
    func_0016B010(temp_2);
    if (arg2 == 1) {
        func_0012FE78(arg0, arg1);
    }
    return temp_2;
}

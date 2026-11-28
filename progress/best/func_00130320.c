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
M2C_UNK func_0012FE78();       /* extern */
M2C_UNK func_0016B010();                         /* extern */
s32 func_001713C8(); /* extern */
s32 func_00187CB8(); /* extern */
M2C_UNK func_0019C8DC(); /* extern */
extern M2C_UNK func_00378B60;
extern M2C_UNK func_00378B68;

void func_00130320(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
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
    M2C_UNK sp410;
    s32 *sp420;
    s32 temp_2;
    s32 temp_2_2;
    u32 var_2;

    sp420 = arg3;
    func_0019C8DC(&sp410, 0, 0x10);
    sp90 = 0x43;
    spA0 = 0x44;
    sp10 = 8;
    sp20 = 0xA;
    sp30 = 0xD;
    sp40 = 0xF;
    sp48 = 0xFA;
    sp50 = 0x14;
    sp60 = 0x1A;
    spB0 = 0x45;
    spC0 = 0x46;
    sp18 = 0x32;
    sp38 = 0x21C;
    spD0 = 0x3B;
    spE0 = 0x3D;
    spF0 = 0x3F;
    sp28 = 0;
    sp58 = 0;
    sp68 = 1;
    sp70 = 0x12;
    sp78 = (s64) &sp410;
    sp80 = 0x47;
    sp88 = 0;
    sp98 = 0;
    spA8 = 0;
    spB8 = 0;
    spC8 = 0;
    spD8 = 0;
    spE8 = 0;
    spF8 = 0;
    sp100 = 0x41;
    sp110 = 0x11;
    sp108 = 0;
    sp118 = 0;
    func_0016B010(func_00187CB8(arg0, &func_00378B60, &sp10, 0x11, 0x3B, 0x3D, 0x21C, 0x3F, 0x32, 0, 0x21C, 0xFA));
    func_0012FE78(arg0, m2c_sp);
    if (arg1 != 1) {
        var_2 = arg1 - 2;
        if (arg1 == 3) {
            goto block_3;
        }
    } else {
block_3:
        sp38 = 0x24;
        sp40 = 0xF;
        sp10 = 8;
        sp50 = 0x14;
        sp20 = 0xA;
        sp30 = 0xD;
        sp48 = 0xFA;
        sp60 = 0x47;
        sp70 = 0x1A;
        sp78 = 1;
        sp80 = 0x12;
        sp88 = (s64) &sp410;
        sp18 = 0;
        sp28 = 0;
        sp58 = 0;
        sp68 = 0;
        temp_2 = func_001713C8(arg0, &func_00378B68 + 8, &sp10, 8, 0, 0, 0x24, 0xFA);
        *arg2 = temp_2;
        func_0016B010(temp_2);
        func_0012FE78(*arg2, m2c_sp, 0, 0);
        var_2 = arg1 - 2;
    }
    if (var_2 < 2U) {
        sp10 = 8;
        sp18 = 0x25C;
        sp20 = 0xA;
        sp30 = 0xD;
        sp38 = 0x24;
        sp40 = 0xF;
        sp48 = 0xFA;
        sp50 = 0x14;
        sp60 = 0x47;
        sp70 = 0x1A;
        sp78 = 1;
        sp80 = 0x12;
        sp88 = (s64) &sp410;
        sp28 = 0;
        sp58 = 0;
        sp68 = 0;
        temp_2_2 = func_001713C8(arg0, &func_00378B68 + 8, &sp10, 8, 0x25C, 0xA, 0xD, 0x24, 0x25C, 0, 0x24, 0xFA);
        *sp420 = temp_2_2;
        func_0016B010(temp_2_2);
        func_0012FE78(*sp420, m2c_sp, 0, 0);
    }
}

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
M2C_UNK func_003797C8();         /* extern */
M2C_UNK func_004B3BF0();           /* extern */
M2C_UNK func_004B3BF8();                  /* extern */
M2C_UNK func_004C6520(); /* extern */
extern M2C_UNK D_00616CE0;
extern M2C_UNK D_00616CE8;
extern M2C_UNK D_00616CF0;
extern M2C_UNK D_00616CF8;

s32 func_004B3C10(s32 arg0, s32 arg1) {
    f32 sp40;
    f32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    s32 sp64;
    s32 sp68;
    s32 sp6C;
    f32 sp70;
    M2C_UNK sp74;
    M2C_UNK sp78;
    s32 sp7C;
    s32 sp80;
    s32 sp84;
    s32 sp88;
    s32 sp8C;
    s32 sp90;
    s32 sp94;
    s32 sp98;
    s32 sp9C;
    s32 spA0;
    s32 spA4;
    s32 spA8;
    s32 spAC;
    s32 spB0;
    s32 spB4;
    s32 spB8;
    s32 spBC;
    s32 spC0;

    func_003797C8(arg1, 0, m2c_sp);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    func_004B3BF8(arg0, &sp40);
    func_004C6520(arg1, &D_00616CE8, m2c_sp);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    sp48 = 1;
    func_004B3BF0(arg0, &sp48, &sp44);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    sp4C = 2;
    func_004B3BF0(arg0, &sp4C, &sp44);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    sp50 = 3;
    func_004B3BF0(arg0, &sp50, &sp40);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    sp54 = 4;
    func_004B3BF0(arg0, &sp54, &sp40);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    sp58 = 5;
    func_004B3BF0(arg0, &sp58, &sp40);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    sp5C = 6;
    func_004B3BF0(arg0, &sp5C, &sp44);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    sp60 = 7;
    func_004B3BF0(arg0, &sp60, &sp44);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    sp64 = 8;
    func_004B3BF0(arg0, &sp64, &sp44);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    sp68 = 9;
    func_004B3BF0(arg0, &sp68, &sp40);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    sp6C = 0xA;
    func_004B3BF0(arg0, &sp6C, &sp44);
    func_004C6520(arg1, &D_00616CF8, &sp70, &sp74, &sp78);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    sp7C = 0xC;
    func_004B3BF0(arg0, &sp7C, &sp40);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    sp80 = 0xD;
    func_004B3BF0(arg0, &sp80, &sp44);
    func_004C6520(arg1, &D_00616CF8, &sp70, &sp74, &sp78);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    sp84 = 0xF;
    func_004B3BF0(arg0, &sp84, &sp44);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    sp88 = 0x10;
    func_004B3BF0(arg0, &sp88, &sp44);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    sp8C = 0x11;
    func_004B3BF0(arg0, &sp8C, &sp44);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    sp90 = 0x12;
    func_004B3BF0(arg0, &sp90, &sp44);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    sp94 = 0x13;
    func_004B3BF0(arg0, &sp94, &sp44);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    sp98 = 0x14;
    func_004B3BF0(arg0, &sp98, &sp44);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    sp9C = 0x15;
    func_004B3BF0(arg0, &sp9C, &sp44);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    spA0 = 0x16;
    func_004B3BF0(arg0, &spA0, &sp44);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    spA4 = 0x17;
    func_004B3BF0(arg0, &spA4, &sp40);
    func_004C6520(arg1, &D_00616CE8, m2c_sp);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    sp44 = 100.0f;
    spA8 = 0x22;
    func_004B3BF0(arg0, &spA8, &sp44);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    sp44 = 100.0f;
    spAC = 0x23;
    func_004B3BF0(arg0, &spAC, &sp44);
    func_004C6520(arg1, &D_00616CF0, &sp44);
    func_004C6520(arg1, &D_00616CE8, m2c_sp);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    spB0 = 0x26;
    func_004B3BF0(arg0, &spB0, &sp40);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    spB4 = 0x27;
    func_004B3BF0(arg0, &spB4, &sp40);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    spB8 = 0x28;
    func_004B3BF0(arg0, &spB8, &sp40);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    spBC = 0x29;
    func_004B3BF0(arg0, &spBC, &sp40);
    func_004C6520(arg1, &D_00616CE0, &sp40);
    spC0 = 0x2A;
    func_004B3BF0(arg0, &spC0, &sp40);
    func_004C6520(arg1, &D_00616CE8, m2c_sp);
    return 1;
}

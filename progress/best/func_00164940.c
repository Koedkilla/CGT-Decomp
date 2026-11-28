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
M2C_UNK func_0017D950(); /* extern */
extern M2C_UNK func_00325060;
extern M2C_UNK func_003271F0;
extern M2C_UNK func_0032BCC0;
extern M2C_UNK func_0037C308;

void func_00164940(s64 arg1, s64 arg2, s64 arg3) {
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
    s64 sp200;
    s64 sp208;
    void *temp_2;

    temp_2 = &func_00325060 + 0x40;
    sp28 = 0x14;
    sp200 = M2C_FIELD(temp_2, s64 *, 0x60);
    sp208 = M2C_FIELD(temp_2, s64 *, 0x68);
    sp90 = 0x63;
    spA0 = 0x8B;
    spA8 = 0x1E;
    spB0 = 0x8F;
    spE0 = 0x9B;
    sp30 = 0xF;
    sp38 = sp28;
    sp40 = 0x3B;
    sp50 = 0x3D;
    sp60 = 0x3F;
    sp70 = 0x41;
    sp80 = 0x14;
    spB8 = 0x10;
    spC0 = 0x93;
    spC8 = 0x5DC;
    spD0 = 0x97;
    sp48 = 0;
    sp58 = 0;
    sp68 = 0;
    sp78 = 0;
    sp88 = 0;
    sp98 = 0;
    spD8 = 0;
    spE8 = (s64) (&func_0032BCC0 + 0x300);
    sp110 = 0x11;
    sp108 = arg3;
    sp120 = 0x12;
    spF0 = 0xA4;
    sp100 = 0xBD;
    sp128 = (s64) &sp200;
    spF8 = 0;
    sp118 = 0;
    func_0017D950(M2C_FIELD(&func_003271F0, s32 *, 0x7C), &func_0037C308 + 0x118, m2c_sp, 0x13, 0xA4, 0xA, 0xF, 0x3B, 8, arg1, 0xA, arg2, 0xD);
}

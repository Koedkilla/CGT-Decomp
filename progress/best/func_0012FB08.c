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
M2C_UNK func_0016B010();                         /* extern */
s32 func_00177D90(); /* extern */
M2C_UNK func_0019C8DC(); /* extern */
extern M2C_UNK func_00325060;
extern M2C_UNK func_00325290;
extern M2C_UNK func_003789D0;
extern M2C_UNK func_00378B38;

s32 func_0012FB08(s32 arg0, void *arg1, s64 arg2) {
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
    f32 spD8;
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
    M2C_UNK sp400;
    s64 sp410;
    s64 sp418;
    s32 temp_2;
    void *temp_19;
    void *temp_2_2;

    func_0019C8DC(&sp400, 0, 0x10);
    temp_2_2 = &func_00325060 + 0x40;
    sp48 = 1;
    spA0 = 0xEB;
    spB0 = 0x23;
    sp410 = M2C_FIELD(temp_2_2, s64 *, 0x70);
    sp418 = M2C_FIELD(temp_2_2, s64 *, 0x78);
    temp_19 = temp_2_2 + 0x60;
    sp70 = 0xCB;
    sp80 = 0xCD;
    sp90 = 0xCE;
    sp98 = sp48;
    spA8 = arg2;
    spC0 = 0xE2;
    sp50 = 0x14;
    sp60 = 0xC9;
    sp58 = 0;
    sp68 = 0;
    sp78 = 0;
    sp88 = 0;
    spB8 = 0;
    spC8 = (s64) (&func_003789D0 + 0x130);
    spD0 = 0xE7;
    sp108 = (s64) &sp400;
    sp128 = (s64) temp_19;
    spF8 = (s64) temp_19;
    spD8 = M2C_FIELD(&func_00325290, f32 *, 0x20);
    spE0 = 0x12;
    spE8 = (s64) (temp_2_2 + 0x1A0);
    spF0 = 0xE8;
    sp100 = 0xE6;
    sp110 = 0xEA;
    sp118 = (s64) &sp410;
    sp120 = 0xF4;
    temp_2 = func_00177D90(arg0, &func_00378B38 + 8, m2c_sp, 0x13, 0xEA, 0xF4, 0x12, 0xE8, 8, (s64) M2C_FIELD(arg1, s32 *, 0), 0xA, (s64) M2C_FIELD(arg1, s32 *, 4), 0xD, (s64) M2C_FIELD(arg1, s32 *, 8), 0xF, (s64) M2C_FIELD(arg1, s32 *, 0xC), 0xD4);
    func_0016B010(temp_2);
    return temp_2;
}

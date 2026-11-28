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

M2C_UNK func_0016D8A8();                      /* extern */
s32 func_00174278(); /* extern */
M2C_UNK func_00190AF0(); /* extern */
extern M2C_UNK func_003313A0;

void func_0016D298(void *arg0, s32 arg2, s32 arg3) {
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
    s32 temp_10;
    s32 temp_11;
    s32 temp_5;
    void *temp_13;

    temp_11 = M2C_FIELD(arg0, s32 *, 0x5A4);
    temp_10 = M2C_FIELD(arg0, s32 *, 0x5B0);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    temp_5 = (0x800 - ((s32) M2C_FIELD(&func_003313A0, s32 *, 0x548) >> 1)) * 0x10;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x508) = 0;
    M2C_FIELD(arg0, s32 *, 0x514) = 0;
    M2C_FIELD(arg0, s32 *, 0x504) = 0;
    M2C_FIELD(arg0, s32 *, 0x510) = 0;
    M2C_FIELD(arg0, s32 *, 0x4DC) = temp_5;
    M2C_FIELD(arg0, s32 *, 0x4E0) = (s32) ((0x800 - ((s32) M2C_FIELD(&func_003313A0, s32 *, 0x54C) >> 1)) * 0x10);
    M2C_FIELD(arg0, s32 *, 0x4E4) = (s32) M2C_FIELD(&func_003313A0, s32 *, 0x548);
    M2C_FIELD(arg0, s32 *, 0x4E8) = (s32) M2C_FIELD(&func_003313A0, s32 *, 0x54C);
    M2C_FIELD(arg0, s32 *, 0x4D4) = temp_11;
    M2C_FIELD(arg0, s32 *, 0x4D8) = temp_10;
    M2C_FIELD(arg0, s32 *, 0xA4) = 1;
    M2C_FIELD(arg0, s32 *, 0x50C) = 0xFF;
    func_00190AF0(arg0 + 0x518, temp_5, 1, M2C_FIELD(&func_003313A0, s32 *, 0x54C), M2C_FIELD(&func_003313A0, s32 *, 0x548), temp_10, temp_11, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x53C) = 0;
    func_00190AF0(arg0 + 0x540);
    M2C_FIELD(arg0, s32 *, 0x560) = 0;
    M2C_FIELD(arg0, s32 *, 0x564) = 0;
    func_0016D8A8(arg0);
    M2C_FIELD(arg0, s32 *, 0x98) = 2;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        temp_13 = arg0 + 0x58;
        sp30 = 0xB;
        sp40 = 0xE;
        sp50 = 0x10;
        sp10 = 0x21;
        sp20 = 9;
        sp60 = 0x14;
        sp70 = 0xC6;
        sp80 = 0xD4;
        sp90 = 0x13;
        sp98 = 1;
        sp18 = 0;
        sp28 = 0;
        sp38 = 0;
        sp48 = 0;
        sp58 = 0;
        sp68 = 1;
        sp78 = (s64) temp_13;
        sp88 = 0;
        M2C_FIELD(arg0, s32 *, 0) = func_00174278(0, temp_13, &sp10, 9, 0x14, 0xC6, 0xD4, 0x13);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

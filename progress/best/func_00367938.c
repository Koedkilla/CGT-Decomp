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
void *func_00366D18();              /* extern */
M2C_UNK func_00367DE0();                            /* extern */
M2C_UNK func_00367F28();             /* extern */
M2C_UNK func_00367FC0();            /* extern */
M2C_UNK func_00368CE0(); /* extern */
M2C_UNK func_00369060(); /* extern */
M2C_UNK func_0036A6F8(); /* extern */
s32 func_003EAC40();                                /* extern */
M2C_UNK func_003EACE8();                /* extern */
M2C_UNK func_004D5560();                     /* extern */
M2C_UNK func_004E3550();                            /* extern */
M2C_UNK func_004E35F0();   /* extern */
M2C_UNK func_004E3678(); /* extern */
M2C_UNK func_004E38C8(); /* extern */
M2C_UNK func_004E3C40();                      /* extern */
M2C_UNK func_004E3DE8();                     /* extern */
extern M2C_UNK *D_005622C4;
extern s32 D_005622C8;
extern M2C_UNK D_00662B80;

void func_00367938(void) {
    s32 sp90;
    s32 sp94;
    s32 spA0;
    M2C_UNK var_16;
    s32 temp_2_2;
    s64 temp_5;
    u32 temp_3;
    u32 var_17;
    void *temp_2;

    var_16 = 3;
    var_17 = 0x200;
    D_005622C4 = &D_00662B80;
    if (func_003EAC40() == 1) {
        var_17 = 0x1C0;
        var_16 = 2;
    }
    func_00367DE0();
    spA0 = var_17 - 1;
    func_004E3678(0, 1, var_16, 0);
    func_004E3550();
    func_004E38C8(m2c_sp, 0, 0x280, var_17, 0, 0);
    func_004E35F0(0, 0);
    func_004E3DE8(0);
    func_004E3DE8(0);
    func_004E3DE8(0);
    func_004E3DE8(0);
    func_004E3DE8(0);
    temp_2 = func_00366D18(0x80, 0x130);
    temp_3 = var_17 >> 1;
    M2C_FIELD(temp_2, s32 *, 0x90) = 0;
    M2C_FIELD(temp_2, s32 *, 0x94) = 0;
    temp_2_2 = (0x800 - temp_3) * 0x10;
    M2C_FIELD(temp_2, s8 *, 3) = 0x50;
    M2C_FIELD(temp_2, s16 *, 0x10) = 0x11;
    M2C_FIELD(temp_2, s8 *, 0x13) = 0x70;
    M2C_FIELD(temp_2, s64 *, 0x20) = (s64) ((0xD000 << 0x22) | 0x8001);
    M2C_FIELD(temp_2, s64 *, 0x28) = (s64) ((((((0xA6A6 << 0x12) | 0x82AF) << 0x11) | 0xEEEE) << 0xC) | 0xEEE);
    M2C_FIELD(temp_2, s32 *, 0x38) = 0x1A;
    M2C_FIELD(temp_2, s32 *, 0x40) = 0xA0000;
    M2C_FIELD(temp_2, s32 *, 0x48) = 0x4C;
    M2C_FIELD(temp_2, s32 *, 0x50) = 5;
    M2C_FIELD(temp_2, s32 *, 0x58) = 8;
    M2C_FIELD(temp_2, s32 *, 0x68) = 0x18;
    M2C_FIELD(temp_2, s32 *, 0x70) = 0x027F0000;
    M2C_FIELD(temp_2, s32 *, 0x64) = temp_2_2;
    M2C_FIELD(temp_2, s32 *, 0x74) = (s32) (spA0 << 0x10);
    M2C_FIELD(temp_2, s32 *, 0x78) = 0x40;
    M2C_FIELD(temp_2, s32 *, 0x88) = 0x3F;
    M2C_FIELD(temp_2, s32 *, 0x90) = (s64) (((0xAA00 << 0x10) | 0xA500) * 4);
    M2C_FIELD(temp_2, s32 *, 0x60) = 0x6C00;
    M2C_FIELD(temp_2, s32 *, 0x30) = 1;
    M2C_FIELD(temp_2, s16 *, 0) = 0;
    M2C_FIELD(temp_2, s32 *, 0x34) = 0;
    M2C_FIELD(temp_2, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_2, s32 *, 0x44) = 0;
    M2C_FIELD(temp_2, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_2, s32 *, 0x54) = 0;
    M2C_FIELD(temp_2, s32 *, 0x5C) = 0;
    M2C_FIELD(temp_2, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_2, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_2, s32 *, 0x80) = 0;
    M2C_FIELD(temp_2, s32 *, 0x84) = 0;
    M2C_FIELD(temp_2, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_2, s32 *, 0x98) = 6;
    M2C_FIELD(temp_2, s32 *, 0xA0) = 0;
    M2C_FIELD(temp_2, s32 *, 0xA4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xA8) = 0x14;
    M2C_FIELD(temp_2, s32 *, 0xB4) = temp_2_2;
    M2C_FIELD(temp_2, s32 *, 0xC0) = 0x9400;
    M2C_FIELD(temp_2, s32 *, 0xC4) = (s32) ((temp_3 + 0x800) * 0x10);
    M2C_FIELD(temp_2, s32 *, 0xD0) = 0x11E;
    M2C_FIELD(temp_2, s32 *, 0xEC) = 0x80;
    M2C_FIELD(temp_2, s32 *, 0x100) = 0x7300;
    M2C_FIELD(temp_2, s32 *, 0x104) = 0x7900;
    M2C_FIELD(temp_2, s32 *, 0x110) = 0x1A00;
    M2C_FIELD(temp_2, s32 *, 0x114) = 0xE00;
    M2C_FIELD(temp_2, s32 *, 0xE0) = 0x80;
    M2C_FIELD(temp_2, s32 *, 0xE4) = 0x80;
    M2C_FIELD(temp_2, s32 *, 0xE8) = 0x80;
    M2C_FIELD(temp_2, s32 *, 0xA0) = 1;
    M2C_FIELD(temp_2, s32 *, 0xB0) = 0x6C00;
    M2C_FIELD(temp_2, s32 *, 0x9C) = 0;
    M2C_FIELD(temp_2, s32 *, 0xAC) = 0;
    M2C_FIELD(temp_2, s32 *, 0xB8) = 0;
    M2C_FIELD(temp_2, s32 *, 0xBC) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC8) = 0;
    M2C_FIELD(temp_2, s32 *, 0xCC) = 0;
    M2C_FIELD(temp_2, s32 *, 0xD4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xD8) = 0;
    M2C_FIELD(temp_2, s32 *, 0xDC) = 0;
    M2C_FIELD(temp_2, s32 *, 0xF0) = 0;
    M2C_FIELD(temp_2, s32 *, 0xF4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xF8) = 0;
    M2C_FIELD(temp_2, s32 *, 0xFC) = 0;
    M2C_FIELD(temp_2, s32 *, 0x108) = 0;
    M2C_FIELD(temp_2, s32 *, 0x10C) = 0;
    M2C_FIELD(temp_2, s32 *, 0x118) = 0;
    M2C_FIELD(temp_2, s32 *, 0x11C) = 0;
    M2C_FIELD(temp_2, s32 *, 0x128) = 0;
    M2C_FIELD(temp_2, s32 *, 0x12C) = 0;
    M2C_FIELD(temp_2, s32 *, 0x120) = 0x8D00;
    M2C_FIELD(temp_2, s32 *, 0x124) = 0x8700;
    func_00368CE0(0x80, 0xE00, 0x1A00, 0x14, 0x7900, 0x9400, 0x11E, 0x7300);
    sp90 = 0;
    sp94 = 0;
    func_003EACE8(&sp90, &sp94);
    if (sp90 != 0) {
        func_00369060(sp90, sp94, 0, 0, 0);
        M2C_FIELD(temp_2, s32 *, 4) = (s32) D_005622C8;
        func_0036A6F8(D_005622C8, 0x1400, 0xA, 0);
        func_004D5560(0);
        func_00367F28(2, temp_2);
        func_00367FC0(2, 0);
        func_004E35F0(0, 0);
        func_004E3DE8(0);
        func_004E3DE8(0);
        func_004E3DE8(0);
        func_004E3DE8(0);
        func_004E3DE8(0);
        func_004E3C40(m2c_sp);
        *(s64 *)0x12000000 = 0x7F23;
        temp_5 = (s64) spA0 << 0x2C;
        *(s64 *)0x12000090 = 0x1400;
        *(s64 *)0x120000A0 = temp_5 | ((((0x9FF0 << 0x13) | 0xC239) << 9) | 0x90);
        *(s64 *)0x12000070 = 0x1400;
        *(s64 *)0x12000080 = temp_5 | ((((0x9FF0 << 0x13) | 0xC241) << 9) | 0x90);
        *(s64 *)0x120000D0 = 0;
        func_004E35F0(0, 0, 0x1400);
        func_004E3DE8(0);
        func_004E3DE8(0);
        func_004E3DE8(0);
        func_004E3DE8(0);
        func_004E3DE8(0);
    }
}

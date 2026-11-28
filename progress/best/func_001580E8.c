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
s32 func_00181950(); /* extern */
extern M2C_UNK func_00325060;
extern M2C_UNK func_003271F0;
extern M2C_UNK func_0037C1A0;

void func_001580E8(void) {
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
    s32 sp118;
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
    s64 sp198;
    s64 sp400;
    s64 sp408;
    s64 sp410;
    s64 sp418;
    s32 temp_2;
    void *temp_3;

    temp_3 = &func_00325060 + 0x40;
    spA8 = 0x16;
    sp400 = M2C_FIELD(temp_3, s64 *, 0x10);
    sp408 = M2C_FIELD(temp_3, s64 *, 0x18);
    spD0 = 0xCD;
    spE0 = 0xCE;
    sp410 = M2C_FIELD(&func_00325060, s64 *, 0x40);
    sp418 = M2C_FIELD(temp_3, s64 *, 8);
    spF0 = 0x62;
    sp110 = 0xC7;
    spB0 = 0x5E;
    spB8 = spA8;
    spC0 = 0xD4;
    spC8 = 1;
    sp108 = (s64) &sp410;
    sp120 = 0x66;
    sp128 = (s64) (&func_0037C1A0 + 0xC8);
    spF8 = (s64) &sp410;
    sp100 = 0x5D;
    sp130 = 0x13;
    sp140 = 0x43;
    sp150 = 0x45;
    sp160 = 0x44;
    sp170 = 0x46;
    sp178 = 1;
    sp180 = 0x61;
    sp190 = 0x5C;
    sp198 = (s64) &sp400;
    spD8 = 0;
    spE8 = 1;
    sp118 = 0;
    sp138 = 0;
    sp148 = 1;
    sp158 = 1;
    sp168 = 1;
    sp188 = (s64) &sp400;
    temp_2 = func_00181950(M2C_FIELD(&func_003271F0, s32 *, 0x7C), &func_0037C1A0 + 0xD0, m2c_sp, 0x1A, 0x46, 0x61, 0x44, 0x45, 8, 0, 0xA, 0, 0xD, 2, 0xF, 2, 0x14, 0, 0x3B, 8, 0x3D, 8, 0x3F, 8, 0x41, 8, 0x11, 0, 0x63);
    *(s32 *)0xF60EC8 = temp_2;
    func_0016B010(temp_2);
}

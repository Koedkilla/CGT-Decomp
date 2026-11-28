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
M2C_UNK func_003E42A8();                      /* extern */
M2C_UNK func_004C6520(); /* extern */
extern M2C_UNK D_0060B308;
extern M2C_UNK D_0060B310;
extern M2C_UNK D_0060B318;

s32 func_003E43E0(void *arg0, s32 arg1) {
    u8 sp200;

    func_004C6520(arg1, &D_0060B308, m2c_sp);
    func_004C6520(arg1, &D_0060B310, m2c_sp, &sp200);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) ((M2C_FIELD(arg0, s32 *, 0x60) & ~0x10) | ((sp200 & 1) * 0x10));
    func_004C6520(arg1, &D_0060B310, m2c_sp, &sp200);
    M2C_FIELD(arg0, u8 *, 0x34) = sp200;
    func_004C6520(arg1, &D_0060B310, m2c_sp, &sp200);
    M2C_FIELD(arg0, u8 *, 0x35) = sp200;
    func_004C6520(arg1, &D_0060B310, m2c_sp, &sp200);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, u8 *, 0x36) = sp200;
    func_004C6520(arg1, &D_0060B310, m2c_sp, &sp200);
    M2C_FIELD(arg0, u8 *, 0x37) = sp200;
    func_004C6520(arg1, &D_0060B310, m2c_sp, &sp200);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) ((M2C_FIELD(arg0, s32 *, 0x60) & ~0x20) | ((sp200 & 1) << 5));
    func_004C6520(arg1, &D_0060B310, m2c_sp, &sp200);
    M2C_FIELD(arg0, u8 *, 0x54) = sp200;
    func_004C6520(arg1, &D_0060B310, m2c_sp, &sp200);
    M2C_FIELD(arg0, u8 *, 0x55) = sp200;
    func_004C6520(arg1, &D_0060B318, m2c_sp, arg0 + 0x58);
    func_004C6520(arg1, &D_0060B310, m2c_sp, &sp200);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) ((M2C_FIELD(arg0, s32 *, 0x60) & ~0x40) | ((sp200 & 1) << 6));
    func_004C6520(arg1, &D_0060B318, m2c_sp, arg0 + 0x5C);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x80);
    func_003E42A8(arg0);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0xF000);
    return 1;
}

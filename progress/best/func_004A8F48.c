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
M2C_UNK func_004C7374();    /* extern */
s32 func_004D50E0(); /* extern */
s32 func_004D52E0();                /* extern */
extern M2C_UNK D_005E1208;
extern M2C_UNK D_0062B2F0;
extern M2C_UNK D_007E3140;
extern M2C_UNK func_004A8F18;

void *func_004A8F48(void *arg0) {
    M2C_UNK sp20;
    M2C_UNK *sp24;
    M2C_UNK *sp28;
    s32 sp2C;
    M2C_UNK *sp30;
    s32 sp34;

    M2C_FIELD(arg0, s32 *, 0xA004) = -1;
    M2C_FIELD(arg0, s32 *, 0xA008) = -1;
    M2C_FIELD(arg0, s32 *, 0xA00C) = 1;
    M2C_FIELD(arg0, s32 *, 0xA010) = 0;
    M2C_FIELD(arg0, s32 *, 0xA014) = 0;
    M2C_FIELD(arg0, s32 *, 0xA018) = 0;
    M2C_FIELD(arg0, s32 *, 0xA01C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA020) = 0;
    M2C_FIELD(arg0, s32 *, 0xA024) = 0;
    M2C_FIELD(arg0, s32 *, 0xA028) = 0;
    M2C_FIELD(arg0, s32 *, 0xA02C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA030) = 0;
    M2C_FIELD(arg0, s32 *, 0xA034) = 0;
    M2C_FIELD(arg0, s32 *, 0xA038) = 0;
    M2C_FIELD(arg0, s32 *, 0xA000) = -1;
    M2C_FIELD(arg0, M2C_UNK **, 0xA03C) = &D_005E1208;
    func_004C7374(NULL, 0x5000);
    func_004C7374(arg0 + 0x5000, 0, 0x5000);
    M2C_FIELD(arg0, s32 *, 0xA004) = func_004D52E0(m2c_sp, 1, 1);
    M2C_FIELD(arg0, s32 *, 0xA008) = func_004D52E0(m2c_sp);
    sp24 = &func_004A8F18;
    sp34 = 0xA;
    sp2C = 0xC800;
    sp30 = &D_0062B2F0;
    sp28 = &D_007E3140;
    M2C_FIELD(arg0, s32 *, 0xA000) = func_004D50E0(&sp20, &D_0062B2F0, &D_007E3140, 0xA, 0xC800);
    return arg0;
}

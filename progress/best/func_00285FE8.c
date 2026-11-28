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
M2C_UNK func_00287CB0();          /* extern */
M2C_UNK func_002882E8();          /* extern */
s32 func_003C1C00();                    /* extern */
M2C_UNK func_003D7790();                 /* extern */
M2C_UNK func_004C5DA0();      /* extern */
M2C_UNK func_004C7848();                    /* extern */
extern s32 D_0055697C;
extern s32 D_00556980;
extern M2C_UNK D_005FA540;

void func_00285FE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_18;

    temp_18 = func_003C1C00(arg0 + 0x24, 0x2E4F3042);
    func_004C7848(arg0 + 0x64, arg3);
    func_004C5DA0(m2c_sp, &D_005FA540, arg3);
    func_003D7790(temp_18, m2c_sp);
    func_002882E8(D_00556980, arg1, arg2, arg3);
    func_00287CB0(D_0055697C, arg1, arg2, arg3);
}

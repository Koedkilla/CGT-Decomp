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
s32 func_00289840();                             /* extern */
M2C_UNK func_003D7790();                 /* extern */
M2C_UNK func_004C5DA0(); /* extern */
extern s32 D_00556984;
extern M2C_UNK D_005FA888;
extern M2C_UNK D_005FA890;

void func_002894A8(void *arg0, s32 arg1) {
    void *temp_4;
    void *temp_5;

    func_004C5DA0(m2c_sp, &D_005FA888, &D_005FA890);
    func_003D7790(M2C_FIELD(arg0, s32 *, 0xC8), m2c_sp);
    func_003D7790(M2C_FIELD(arg0, s32 *, 0xD0), m2c_sp);
    func_004C5DA0(m2c_sp, &D_005FA888, arg1 + 4);
    func_003D7790(M2C_FIELD(arg0, s32 *, 0xCC), m2c_sp);
    if (func_00289840(D_00556984) == 0) {
        temp_5 = M2C_FIELD(arg0, void **, 0xD4);
        M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_4 = M2C_FIELD(arg0, void **, 0xD8);
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & 0xFFFF7FFF);
    }
}

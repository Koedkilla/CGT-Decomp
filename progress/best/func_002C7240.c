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
s32 *func_002C6BD0();                               /* extern */
M2C_UNK func_004C7848();                 /* extern */
s32 func_004D7AC8(); /* extern */
extern M2C_UNK D_005FE270;

s32 func_002C7240(void *arg0, s32 arg1, u32 arg2) {
    s32 temp_2;

    temp_2 = func_004D7AC8(m2c_sp, 0x10, &D_005FE270, M2C_FIELD(arg0, u8 *, 0), M2C_FIELD(arg0, u8 *, 1), M2C_FIELD(arg0, u8 *, 2), M2C_FIELD(arg0, u8 *, 3));
    if ((temp_2 <= 0) || ((u32) temp_2 >= arg2)) {
        *func_002C6BD0() = 0x1C;
        return 0;
    }
    func_004C7848(arg1, m2c_sp);
    return arg1;
}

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
M2C_UNK func_00354730();                         /* extern */
s32 func_003792F8();                                /* extern */
M2C_UNK func_004C7848();                 /* extern */
s32 func_004C7960();                /* extern */
s32 func_004C84D8();               /* extern */
extern M2C_UNK D_00615FC0;
extern M2C_UNK D_00615FD0;
extern M2C_UNK D_00615FD8;

s32 func_0049D068(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK *var_5;
    s32 temp_3;

    func_00354730(func_003792F8());
    func_004C7848(m2c_sp + func_004C7960(m2c_sp, M2C_FIELD(&D_00615FC0, s64 *, 0), M2C_FIELD(&D_00615FC0, s64 *, 8)), arg2);
    func_004C7848(m2c_sp + func_004C7960(m2c_sp), arg1);
    if (arg3 != 1) {
        var_5 = &D_00615FD8;
    } else {
        var_5 = &D_00615FD0;
    }
    temp_3 = func_004C84D8(m2c_sp, var_5);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 4) = temp_3;
    return (temp_3 != 0) ? 1 : 0;
}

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
M2C_UNK func_0016C7F8();            /* extern */
M2C_UNK func_0018E450();                      /* extern */
extern M2C_UNK func_00332C90;

s32 func_0018E358(void *arg0, void *arg1, void *arg2) {
    s32 temp_3;
    s32 var_16;
    s32 var_19;
    s32 var_20;

    var_20 = 0;
    var_19 = M2C_FIELD(&func_00332C90, s32 (**)(), 0x150)();
    temp_3 = M2C_FIELD(arg1, s32 *, 0x978);
    var_16 = 0;
    if (temp_3 != M2C_FIELD(arg2, s32 *, 0x978)) {
        M2C_FIELD(arg0, s32 *, 0x978) = temp_3;
        var_20 = 1;
        var_16 = 1;
        var_19 = 1;
    }
    if (var_16 != 0) {
        func_0016C7F8(M2C_FIELD(arg0, s32 *, 0x910), m2c_sp, var_16);
    }
    if (var_20 != 0) {
        func_0018E450(arg0);
    }
    return var_19;
}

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
M2C_UNK func_003543E8(); /* extern */
s32 func_0042AF00();                             /* extern */
M2C_UNK func_0044BC58();                 /* extern */
M2C_UNK func_00452BC8(); /* extern */
M2C_UNK func_00452C68();                         /* extern */
s32 func_00452C90();                      /* extern */
extern M2C_UNK D_00613240;
extern M2C_UNK D_00613278;
extern s32 *D_007A8918;

void func_00452468(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *var_16;

    var_16 = arg0;
    if (var_16 == NULL) {
        var_16 = D_007A8918;
        if (var_16 == NULL) {
            func_003543E8(&D_00613240, 0x7D, &D_00613278);
        }
    }
    func_00452BC8(m2c_sp, arg3, func_0042AF00(arg1), arg2, 1, 0);
    func_0044BC58(*var_16, m2c_sp);
    func_00452C68(func_00452C90(var_16, arg1));
}

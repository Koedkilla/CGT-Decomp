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
s32 func_002C7150();                         /* extern */
M2C_UNK func_003543E8(); /* extern */
s32 func_0042E268();            /* extern */
s32 func_0042E320();     /* extern */
s32 func_0042E430();             /* extern */
s32 func_004C7960();            /* extern */
M2C_UNK func_004C9058();      /* extern */
extern M2C_UNK D_0060F358;
extern M2C_UNK D_0060F400;
extern M2C_UNK D_0060F510;
extern M2C_UNK D_0060F518;

s32 func_00433708(s32 arg0, void *arg1, M2C_UNK *arg2, s32 arg3) {
    M2C_UNK *var_17;
    s32 var_16;
    s32 var_2;

    var_16 = arg3;
    var_17 = arg2;
    if (arg1 == NULL) {
        func_003543E8(&D_0060F358, 0x386, &D_0060F400);
    }
    if (var_17 == NULL) {
        var_17 = &D_0060F510;
    }
    if (var_16 == -1) {
        var_16 = func_004C7960(var_17, &D_0060F518);
    }
    func_004C9058(m2c_sp, &D_0060F518, var_16);
    var_2 = func_0042E430(arg0, arg1, m2c_sp);
    if (var_2 == 0) {
        var_2 = func_0042E320(arg0, arg1, var_17, var_16);
        if (var_2 == 0) {
            var_2 = func_0042E268(arg0, arg1, 0);
            if (var_2 == 0) {
                M2C_FIELD(arg1, s64 *, 0x10) = (s64) (func_002C7150(0) + 0x12C);
                var_2 = 0;
            }
        }
    }
    return var_2;
}

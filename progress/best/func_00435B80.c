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
s32 func_0042E430();                /* extern */
s32 func_00433678();          /* extern */
M2C_UNK func_00433708(); /* extern */
M2C_UNK func_004C9058(); /* extern */
extern M2C_UNK D_0060FAB8;
extern M2C_UNK D_0060FAC0;

void func_00435B80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK *arg4) {
    M2C_UNK *var_16;

    var_16 = arg4;
    if (var_16 == NULL) {
        var_16 = &D_0060FAB8;
    }
    if (func_00433678(arg0, arg2, 0xC9, arg1) == 0) {
        func_004C9058(m2c_sp, &D_0060FAC0, 1, arg3);
        if (func_0042E430(arg0, arg2, m2c_sp) == 0) {
            func_00433708(arg0, arg2, var_16, -1);
        }
    }
}

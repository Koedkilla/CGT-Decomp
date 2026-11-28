/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 gs_gstats_00452468(s32, s32, M2C_UNK, s32);     /* extern */
extern void *D_00569108;

s32 func_00438540(void *arg0, s32 arg1, s32 (*arg2)(s32, s32, s32), s32 arg3) {
    s32 var_2;
    void *var_16;

    var_16 = arg0;
    if (var_16 == NULL) {
        var_16 = D_00569108;
        if (var_16 == NULL) {
            return arg3;
        }
    }
    var_2 = arg2(M2C_FIELD(var_16, s32 *, 0xC), arg1, arg3);
    if (var_2 == 0) {
        var_2 = gs_gstats_00452468(M2C_FIELD(var_16, s32 *, 0xC), arg1, 2, arg3);
    }
    return var_2;
}

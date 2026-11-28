/* machine draft (m2c), tried by autopilot */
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

s32 *func_0044B0D0(s32);                            /* extern */
extern void *D_00569108;

s32 func_00438408(void *arg0, s32 arg1) {
    void *var_4;

    var_4 = arg0;
    if (var_4 == NULL) {
        var_4 = D_00569108;
        if (var_4 == NULL) {
            return arg1;
        }
        goto block_4;
    }
block_4:
    return *func_0044B0D0(M2C_FIELD(var_4, s32 *, 0x1C));
}

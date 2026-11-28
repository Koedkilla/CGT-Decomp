/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

extern M2C_UNK D_007A9E98;

s32 func_00473B50(void *arg0, M2C_UNK **arg1) {
    s32 var_7;
    void *var_6;

    var_6 = M2C_FIELD(arg0, void **, 0xC);
    var_7 = 0;
    if (var_6 != NULL) {
        do {
            *((var_7 * 4) + &D_007A9E98) = M2C_FIELD(var_6, s32 *, 4);
            var_6 = M2C_FIELD(var_6, void **, 0);
            var_7 += 1;
        } while (var_6 != NULL);
    }
    *arg1 = &D_007A9E98;
    return var_7;
}

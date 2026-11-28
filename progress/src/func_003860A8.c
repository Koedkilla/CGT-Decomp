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

s32 func_003860A8(void *arg0, void *arg1, void *arg2) {
    s32 var_16;
    void *temp_3;

    var_16 = 0;
    M2C_FIELD(arg0, void **, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    if (arg2 != NULL) {
        M2C_FIELD(arg0, void **, 8) = arg2;
        temp_3 = M2C_FIELD(arg2, void **, 0x20);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x14)(arg2 + M2C_FIELD(temp_3, s16 *, 0x10));
    } else {
        M2C_FIELD(arg0, void **, 8) = NULL;
        var_16 = 0x80003000;
    }
    return var_16;
}

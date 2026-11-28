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

s32 func_001CD7B0(void *arg0, void *arg1, f32 fparg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0xAC);
    var_2 = 0;
    if (arg1 != NULL) {
        var_2 = M2C_FIELD(arg1, s32 *, 0xAC);
    }
    M2C_FIELD(temp_3, s32 *, 0x54) = var_2;
    M2C_FIELD(temp_3, f32 *, 0x50) = fparg0;
    return 1;
}

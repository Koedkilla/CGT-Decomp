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

f32 func_001EBF28(void *, M2C_UNK, void *, M2C_UNK); /* extern */
s32 func_0028DD88(f32);                             /* extern */

s32 func_00116A98(void *arg0) {
    s32 var_2;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0));
    var_2 = 0;
    if (temp_2 != NULL) {
        if ((*M2C_FIELD(temp_2, s32 **, 0x20) ^ 8) != 0) {
            return 0;
        }
        var_2 = func_0028DD88(func_001EBF28(arg0, 2, temp_2, 0x43FA0000)) + 0x5DC;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}

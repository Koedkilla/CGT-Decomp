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

s32 func_0053F4F0(void *);                          /* extern */

f32 func_0022AC90(void **arg0) {
    s32 var_2;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;

    temp_16 = M2C_FIELD(*arg0, void **, 0x9C);
    var_2 = 0;
    if (func_0053F4F0(temp_16) > 0) {
        var_2 = M2C_FIELD(temp_16, s32 *, 0x7DC);
    }
    temp_2 = M2C_FIELD(temp_16, void **, 0x20);
    if (arg0 == var_2) {
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x78);
        if (M2C_FIELD(temp_2_2, u8 *, 0x3C) != 1) {
            return (f32) M2C_FIELD(temp_2_2, s16 *, 0x56);
        }
        return 0.0f;
    }
    return (f32) M2C_FIELD(M2C_FIELD(temp_2, void **, 0x78), s16 *, 0x5A);
}

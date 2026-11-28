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

s32 func_001CBF08();                                /* extern */
s32 func_0038CBE0(s32, s32);                        /* extern */
extern s32 D_0055FA2C;

s32 func_001CC828(void *arg0, s32 *arg1) {
    s32 var_2;
    void *temp_4;

    var_2 = 0;
    if (func_001CBF08() != 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0xF04);
        var_2 = 0;
        if (M2C_FIELD(temp_4, s32 *, 8) & 1) {
            if (arg1 != NULL) {
                *arg1 = func_0038CBE0(D_0055FA2C, M2C_FIELD(temp_4, s32 *, 0));
            }
            var_2 = 1;
        }
    }
    return var_2;
}

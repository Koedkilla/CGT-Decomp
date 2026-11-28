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

void func_003AF948(void *arg0, s32 arg1, f32 fparg0) {
    M2C_UNK (*temp_2)(void *, s32, f32);
    void *temp_4;
    void *var_16;

    var_16 = arg0;
    if (var_16 != NULL) {
        do {
            temp_2 = M2C_FIELD(M2C_FIELD(var_16, void **, 0x3C), M2C_UNK (**)(void *, s32, f32), 0x18);
            if (temp_2 != NULL) {
                temp_2(var_16, arg1, fparg0);
            }
            temp_4 = M2C_FIELD(var_16, void **, 0x40);
            if (temp_4 != NULL) {
                func_003AF948(temp_4, arg1, fparg0);
            }
            var_16 = M2C_FIELD(var_16, void **, 0x44);
        } while (var_16 != NULL);
    }
}

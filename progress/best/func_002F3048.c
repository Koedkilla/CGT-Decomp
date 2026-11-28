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

void func_002F3048(void *arg0, f32 fparg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;
    void *var_16;
    void *var_3;

    temp_4 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_4 != NULL) {
        temp_3 = M2C_FIELD(temp_4, void **, 0xAC);
        if ((temp_3 == NULL) || (temp_2 = M2C_FIELD(temp_3, void **, 0x4C), (M2C_FIELD(temp_2, s32 (**)(void *), 0x2C)(temp_3 + M2C_FIELD(temp_2, s16 *, 0x28)) == 0))) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x1A8) = fparg0;
            func_002F3048(M2C_FIELD(arg0, void **, 0x10), fparg0);
        }
        var_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x14);
        if (var_16 != NULL) {
            var_3 = M2C_FIELD(var_16, void **, 0xAC);
loop_6:
            if ((var_3 == NULL) || (temp_2_2 = M2C_FIELD(var_3, void **, 0x4C), (M2C_FIELD(temp_2_2, s32 (**)(void *), 0x2C)(var_3 + M2C_FIELD(temp_2_2, s16 *, 0x28)) == 0))) {
                M2C_FIELD(var_16, f32 *, 0x1A8) = fparg0;
                func_002F3048(var_16, fparg0);
            }
            var_16 = M2C_FIELD(var_16, void **, 0x14);
            if (var_16 != NULL) {
                var_3 = M2C_FIELD(var_16, void **, 0xAC);
                goto loop_6;
            }
        }
    }
}

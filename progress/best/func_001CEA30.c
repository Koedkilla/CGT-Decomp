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

M2C_UNK func_001CEB98(void *, M2C_UNK, f32);        /* extern */
M2C_UNK func_001CF640(void *);                      /* extern */
M2C_UNK func_001D1330(void *, M2C_UNK);             /* extern */
extern void *D_0055F988;

void func_001CEA30(void *arg0) {
    f32 var_f0;
    s32 temp_2;
    s32 var_3;
    void *temp_3;
    void *temp_5;

    if ((M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x130)) >= 0) {

    }
    if (M2C_FIELD(arg0, s32 *, 0x134) >= 0) {

    }
    if (M2C_FIELD(arg0, s32 *, 0x134) == 0) {
        M2C_FIELD(arg0, s32 *, 0x134) = 0x4B0;
    }
    temp_2 = M2C_FIELD(arg0, s32 *, 0x134);
    if (temp_2 >= 0) {
        var_f0 = (f32) temp_2;
    } else {
        var_f0 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
    }
    func_001CEB98(arg0, 1, M2C_ERROR(/* unknown instruction: min.s $f12, $f0, $f12 */) / var_f0);
    temp_5 = M2C_FIELD(arg0, void **, 0x5C);
    if (temp_5 != NULL) {
        temp_3 = M2C_FIELD(temp_5, void **, 0x4C);
        if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x2C)(temp_5 + M2C_FIELD(temp_3, s16 *, 0x28), temp_5) != 0) {
            var_3 = 1;
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0x180) == 0.0f) {
                var_3 = 0;
            }
            if (var_3 == 0) {
                func_001D1330(arg0, 0);
                func_001CF640(arg0);
            }
        }
    }
}

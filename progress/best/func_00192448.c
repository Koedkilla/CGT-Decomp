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

s32 func_00193798(void *);                          /* extern */
void *func_00317658(s32, s8, M2C_UNK);              /* extern */
extern s8 D_0055F920;

f32 func_00192448(void) {
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f1;
    s32 var_17;
    s32 var_18;
    u16 var_2;
    u16 var_3;
    u16 var_3_2;
    void *temp_2;
    void *var_16;

    var_17 = 0;
    var_18 = 0;
    var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
    if (var_16 != NULL) {
        do {
            if (func_00193798(var_16) == 1) {
                temp_2 = M2C_FIELD(var_16, void **, 0x8F4);
                var_3 = 0;
                if (temp_2 != NULL) {
                    var_3 = M2C_FIELD(temp_2, u16 *, 2);
                }
                if (var_3 != 0) {
                    var_3_2 = 0;
                    if (temp_2 != NULL) {
                        var_3_2 = M2C_FIELD(temp_2, u16 *, 2);
                    }
                    var_18 += var_3_2;
                    if (temp_2 != NULL) {
                        var_2 = M2C_FIELD(temp_2, u16 *, 4);
                    } else {
                        var_2 = 0;
                    }
                    var_17 += var_2;
                }
            }
            var_16 = M2C_FIELD(var_16, void **, 0x14);
        } while (var_16 != NULL);
    }
    var_f0 = 0.0f;
    if (var_18 != 0) {
        if (var_17 >= 0) {
            var_f1 = (f32) var_17;
        } else {
            var_f1 = 2.0f * (f32) ((var_17 & 1) | ((u32) var_17 >> 1));
        }
        if (var_18 >= 0) {
            var_f0_2 = (f32) var_18;
        } else {
            var_f0_2 = 2.0f * (f32) ((var_18 & 1) | ((u32) var_18 >> 1));
        }
        var_f0 = var_f1 / var_f0_2;
    }
    return var_f0;
}

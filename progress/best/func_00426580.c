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

M2C_UNK func_004227D8(void *);                      /* extern */
M2C_UNK func_00422C70(void *);                      /* extern */
M2C_UNK func_00425848(void *);                      /* extern */
extern void *D_0055F988;

void func_00426580(void *arg0) {
    f32 var_f1;
    s32 temp_18;
    s32 temp_4;
    void *var_16;
    void *var_16_2;

    var_16 = M2C_FIELD(arg0, void **, 4);
    if (var_16 != NULL) {
        do {
            func_00422C70(var_16);
            var_16 = M2C_FIELD(var_16, void **, 0xA8);
        } while (var_16 != NULL);
    }
    temp_18 = M2C_FIELD(D_0055F988, s32 *, 0x14);
    temp_4 = temp_18 - M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_4 >= 0) {
        var_f1 = (f32) temp_4;
    } else {
        var_f1 = 2.0f * (f32) ((temp_4 & 1) | ((u32) temp_4 >> 1));
    }
    if (!(var_f1 < 40.0f) || (temp_4 == 0)) {
        var_16_2 = M2C_FIELD(arg0, void **, 4);
        if (var_16_2 != NULL) {
            do {
                if (M2C_FIELD(var_16_2, s32 *, 0xD0) != 0) {
                    func_00425848(var_16_2);
                    func_004227D8(var_16_2);
                }
                var_16_2 = M2C_FIELD(var_16_2, void **, 0xA8);
            } while (var_16_2 != NULL);
        }
        M2C_FIELD(arg0, s32 *, 0x10) = temp_18;
    }
}

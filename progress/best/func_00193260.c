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

M2C_UNK func_0028DD88(u32, u32, f32);               /* extern */
extern M2C_UNK D_00552DF8;
extern u32 D_00552E28;

void func_00193260(void *arg0, u32 arg1) {
    M2C_UNK *var_3;
    f32 var_f12;
    f32 var_f1;
    u16 temp_2;
    u32 var_4;
    u32 var_5;

    var_5 = arg1;
    temp_2 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_2 != 0) {
        var_f1 = (f32) M2C_FIELD(arg0, u16 *, 4) / (f32) temp_2;
    } else {
        var_f1 = 0.0f;
    }
    var_4 = 0;
    var_f12 = 0.0f;
    if (D_00552E28 != 0) {
        var_5 = D_00552E28;
        var_3 = &D_00552DF8;
        do {
            if (M2C_FIELD(var_3, f32 *, 0) < (var_f1 * 100.0f)) {
                var_f12 = M2C_FIELD(var_3, f32 *, 4);
            }
            var_4 += 1;
            var_3 += 8;
        } while (var_4 < var_5);
    }
    func_0028DD88(var_4, var_5, var_f12);
}

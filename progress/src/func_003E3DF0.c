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

f32 func_003E3D30(s32, void *, s32);                /* extern */

f32 func_003E3DF0(s32 arg0, void *arg1) {
    f32 temp_f0;
    f32 var_f20;
    s32 temp_16;
    s32 var_17;
    u32 var_19;
    void *var_16;

    temp_16 = arg1 + 0x20;
    var_19 = 0;
    var_f20 = func_003E3D30(temp_16, arg1 + ((M2C_FIELD(arg1, u32 *, 0x10) * 0x10) + 0x10), arg0);
    if (M2C_FIELD(arg1, u32 *, 0x10) != 0) {
        var_17 = temp_16;
        var_16 = arg1 + 0x10;
        do {
            temp_f0 = func_003E3D30(var_17, var_16, arg0);
            if (temp_f0 < var_f20) {
                var_f20 = temp_f0;
            }
            var_19 += 1;
            var_16 += 0x10;
            var_17 += 0x10;
        } while (var_19 < (u32) M2C_FIELD(arg1, u32 *, 0x10));
    }
    return var_f20;
}

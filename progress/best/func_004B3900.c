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

f32 func_004B2200(s32, s32);                        /* extern */
extern f32 D_00616C94;

f32 func_004B3900(s32 *arg0, s32 arg1) {
    f32 temp_f0;
    f32 var_f20;
    s32 *var_16;
    s32 temp_4;
    u32 var_17;

    var_17 = 0;
    var_f20 = D_00616C94;
    if (M2C_FIELD(arg0, u32 *, 0x28) != 0) {
        var_16 = arg0;
        do {
            temp_4 = *var_16;
            if (temp_4 != 0) {
                temp_f0 = func_004B2200(temp_4, arg1);
                if (temp_f0 < var_f20) {
                    var_f20 = temp_f0;
                }
            }
            var_17 += 1;
            var_16 += 4;
        } while (var_17 < (u32) M2C_FIELD(arg0, u32 *, 0x28));
    }
    return var_f20;
}

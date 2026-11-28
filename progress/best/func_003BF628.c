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

void func_003BF628(void *arg0, f32 *arg1, f32 *arg2) {
    f32 var_f1;
    void *var_3;

    *arg1 = M2C_FIELD(arg0, f32 *, 0x24);
    *arg2 = M2C_FIELD(arg0, f32 *, 0x28);
    var_3 = M2C_FIELD(arg0, void **, 8);
    if (var_3 != NULL) {
        do {
            if ((M2C_FIELD(var_3, s32 *, 0xC) == 0) != 1) {
                *arg1 += M2C_FIELD(var_3, f32 *, 0x24);
                var_f1 = M2C_FIELD(var_3, f32 *, 0x28);
            } else if (((u32) M2C_FIELD(arg0, u32 *, 0x1C) >> 8) & 1) {
                *arg1 += M2C_FIELD(var_3, f32 *, 0x48);
                var_f1 = M2C_FIELD(var_3, f32 *, 0x4C);
            } else {
                *arg1 += M2C_FIELD(var_3, f32 *, 0x40);
                var_f1 = M2C_FIELD(var_3, f32 *, 0x44);
            }
            *arg2 += var_f1;
            var_3 = M2C_FIELD(var_3, void **, 8);
        } while (var_3 != NULL);
    }
}

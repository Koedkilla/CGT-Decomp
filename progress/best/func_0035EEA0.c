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

M2C_UNK func_0035EC30(s32, f32);                    /* extern */
extern void *D_0055FA00;

void func_0035EEA0(void *arg0) {
    f32 temp_f20;
    s32 temp_4;
    s32 var_16;

    var_16 = 0;
    temp_f20 = M2C_FIELD(M2C_FIELD(D_0055FA00, void **, 0xC), f32 *, 0xB0);
    if (M2C_FIELD(arg0, s32 *, 4) > 0) {
        do {
            temp_4 = var_16 << 6;
            var_16 += 1;
            func_0035EC30(M2C_FIELD(arg0, s32 *, 0) + temp_4, temp_f20);
        } while (var_16 < M2C_FIELD(arg0, s32 *, 4));
    }
}

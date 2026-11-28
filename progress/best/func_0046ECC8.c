/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00473EA8(void *, void *, f32, f32);    /* extern */

void func_0046ECC8(void *arg0, s32 arg1, f32 fparg0) {
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 0xC);
    if (var_16 != NULL) {
        do {
            if ((arg1 == M2C_FIELD(var_16, void **, 4)) || (arg1 == 0)) {
                if (M2C_FIELD(var_16, f32 *, 0x1C) < 0.0f) {
                    M2C_FIELD(var_16, f32 *, 0x1C) = 0.0f;
                }
                M2C_FIELD(var_16, f32 *, 0x20) = (f32) (1.0f / fparg0);
                if (M2C_FIELD(var_16, s32 *, 0x30) == 1) {
                    M2C_FIELD(var_16, s32 *, 0x30) = 2;
                }
                if (M2C_FIELD(M2C_FIELD(var_16, void **, 4), s32 *, 0x10) != 0) {
                    func_00473EA8(arg0, var_16 + 0x40, M2C_FIELD(var_16, f32 *, 0xC), 1.0f / M2C_FIELD(var_16, f32 *, 0x10));
                }
                M2C_FIELD(var_16, s32 *, 0x3C) = (s32) (M2C_FIELD(var_16, s32 *, 0x3C) | 2);
            }
            var_16 = M2C_FIELD(var_16, void **, 0);
        } while (var_16 != NULL);
    }
}

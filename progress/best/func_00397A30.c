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

M2C_UNK func_003A02A8(void *, f32, M2C_UNK);        /* extern */
extern M2C_UNK D_00652660;

void func_00397A30(u32 arg0, f32 fparg0) {
    f32 var_f12;
    void *var_4;

    if (arg0 >= (u32) M2C_FIELD(&D_00652660, u32 *, 0x458)) {
        var_4 = NULL;
    } else {
        var_4 = M2C_FIELD((&D_00652660 + (arg0 * 4)), void **, 0x48);
    }
    if (var_4 != NULL) {
        var_f12 = fparg0 / M2C_FIELD(var_4, f32 *, 0x2EC);
        if (var_f12 > 1.0f) {
            var_f12 = 1.0f;
        }
        func_003A02A8(var_4, var_f12, 0x3F800000);
    }
}

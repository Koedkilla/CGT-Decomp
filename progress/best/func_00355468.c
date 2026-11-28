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

M2C_UNK func_00355510(void *, u16 *, s32);          /* extern */
M2C_UNK func_004C5D58(s32);                         /* extern */

void func_00355468(void *arg0, u16 *arg1) {
    s32 var_6;
    u16 *var_16;
    u16 *var_5;

    var_16 = arg1;
    if (var_16 != NULL) {
        func_004C5D58(arg0 + 0x6C);
        var_5 = var_16;
        var_6 = (s32) var_16 * 0;
        if (*var_5 != 0) {
            do {
                if (*var_16 == 0xA) {
                    func_00355510(arg0, var_5, (s32) (var_16 - var_5) >> 1);
                    var_5 = var_16 + 2;
                }
                var_16 += 2;
            } while (*var_16 != 0);
            var_6 = var_16 - var_5;
        }
        func_00355510(arg0, var_5, var_6 >> 1);
        if (M2C_FIELD(arg0, f32 *, 0x54) < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
        }
    }
}

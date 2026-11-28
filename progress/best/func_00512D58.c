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

M2C_UNK func_0028D3C8(s32, s64);                    /* extern */
s32 func_0028D940(s16, s32, s16 *);                 /* extern */

void func_00512D58(s16 *arg0, s32 arg1, s16 *arg2) {
    s16 *var_6;
    s16 var_3;
    s16 var_4;
    s32 var_2;
    s32 var_5;

    var_5 = arg1;
    var_6 = arg2;
    var_4 = 0;
    if (var_5 > 0) {
        var_6 = arg0;
        do {
            var_3 = *var_6;
            var_2 = var_4 < var_3;
            if (var_3 < 0) {
                var_3 *= -1;
                var_2 = var_4 < var_3;
            }
            var_6 += 2;
            var_5 -= 1;
            var_4 = (var_2 != 0) ? var_3 : var_4;
        } while (var_5 != 0);
    }
    func_0028D3C8(func_0028D940(var_4, var_5, var_6), 0xFC00 << 0x2E);
}

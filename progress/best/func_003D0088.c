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

M2C_UNK func_003CF380(s32, void *, s32, s32);       /* extern */
M2C_UNK func_003CF430(s32, s32, s32, s32);          /* extern */

void func_003D0088(void *arg0, s32 arg1, s32 arg2) {
    s32 var_8;

    var_8 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x148) == 0) {
        var_8 = ((var_8 ^ 4) != 0) ? arg1 : 0;
    }
    if (M2C_FIELD((arg0 + (var_8 * 4)), s32 *, 0xF8) == 0) {
        func_003CF430(var_8, arg2, arg2, var_8);
        return;
    }
    func_003CF380(var_8, arg0 + ((var_8 * 0x10) + 0x80), arg2, var_8);
}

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

M2C_UNK func_00468F68(s32);                         /* extern */
M2C_UNK func_00474460(s32);                         /* extern */

void func_00468E98(s32 arg0, s32 arg1) {
    s32 temp_2;
    s32 var_16;

    var_16 = 0;
    if (arg1 > 0) {
        do {
            temp_2 = var_16 * 0x148;
            var_16 += 1;
            func_00468F68(temp_2 + arg0);
        } while (var_16 < arg1);
    }
    func_00474460(arg0);
}

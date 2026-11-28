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

M2C_UNK func_002D5C10(s32);                         /* extern */
M2C_UNK func_002D6050(s32);                         /* extern */
M2C_UNK func_004BCB60(s32);                         /* extern */

s32 func_002D5FA8(s32 arg0) {
    s32 var_3;
    s32 var_3_2;

    func_004BCB60(arg0 + 0x60);
    var_3 = 0;
    do {
        var_3 -= 1;
    } while (var_3 != -1);
    var_3_2 = 0;
    do {
        var_3_2 -= 1;
    } while (var_3_2 != -1);
    func_002D5C10(arg0 + 0x130);
    func_002D5C10(arg0 + 0x138);
    func_002D5C10(arg0 + 0x140);
    func_002D5C10(arg0 + 0x148);
    func_002D6050(arg0);
    return arg0;
}

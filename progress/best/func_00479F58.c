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

M2C_UNK func_00468B88(s32);                         /* extern */

void func_00479F58(s32 arg0) {
    s32 *temp_16;
    s32 temp_2;
    s32 var_17;

    var_17 = 0;
    do {
        temp_16 = arg0 + 0x81C + (var_17 * 4);
        var_17 += 1;
        temp_2 = *temp_16;
        if (temp_2 != 0) {
            func_00468B88(temp_2);
            *temp_16 = 0;
        }
    } while (var_17 < 0x113);
}

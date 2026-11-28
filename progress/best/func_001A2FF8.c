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

s32 func_0011C7D0();                                /* extern */
M2C_UNK func_0011CAC0(s32);                         /* extern */
s32 func_001ABFB0();                                /* extern */

void func_001A2FF8(s32 arg0) {
    s32 temp_2;
    s32 temp_3;
    s32 var_16;

    temp_3 = (0x10 - arg0) - func_001ABFB0();
    var_16 = temp_3;
    if (temp_3 > 0) {
        do {
            temp_2 = func_0011C7D0();
            if (temp_2 != 0) {
                func_0011CAC0(temp_2);
            }
            var_16 -= 1;
        } while (var_16 != 0);
    }
}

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

s32 func_004364B0(M2C_UNK);                         /* extern */
s32 func_004366E8();                                /* extern */
M2C_UNK func_00438BA8();                            /* extern */

s32 func_00384810(void) {
    s32 temp_16;
    s32 var_2;

    var_2 = 0;
    if (func_004366E8() == 0) {
        temp_16 = (func_004364B0(0) != 0) ? 0x80004016 : 0;
        var_2 = temp_16;
        if (temp_16 >= 0) {
            func_00438BA8();
            var_2 = temp_16;
        }
    }
    return var_2;
}

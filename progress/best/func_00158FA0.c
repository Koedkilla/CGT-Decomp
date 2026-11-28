/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_00194028();                                /* extern */
s32 func_00194038();                                /* extern */
s32 func_00282CA8(s32);                             /* extern */
extern s32 D_006285D0;

s32 func_00158FA0(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 var_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_3 >= 0) {
        temp_4 = M2C_FIELD(((temp_3 * 0x7C) + D_006285D0), s32 *, 0x24);
        var_2 = 0;
        if (temp_4 == 0) {
            var_2 = 0;
            if (func_00282CA8(temp_4) != 0) {
                var_2 = 1;
                if (func_00194028() != 0) {
                    var_2 = 0;
                    if (func_00194038() == 2) {
                        return 1;
                    }
                }
            }
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_2;
    }
    var_2 = 0;
    return var_2;
}

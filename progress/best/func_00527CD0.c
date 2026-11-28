/* machine draft (m2c), tried by autopilot */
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

s32 func_0051D420(M2C_UNK);                         /* extern */
M2C_UNK func_0051D538(s32, M2C_UNK, M2C_UNK, s32);  /* extern */

s32 func_00527CD0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK var_6;
    s32 (*temp_2)(s32, s32, s32, s32);
    s32 temp_2_2;
    s32 temp_7;
    void *temp_17;

    temp_2_2 = func_0051D420(4);
    temp_7 = temp_2_2 < 2;
    temp_17 = arg1 + (temp_2_2 * 0x14);
    temp_2 = M2C_FIELD(temp_17, s32 (**)(s32, s32, s32, s32), 4);
    var_6 = 1;
    if (temp_2 != NULL) {
        return temp_2(arg0, arg2, M2C_FIELD(temp_17, s32 *, 8), temp_7);
    }
    if (temp_7 == 0) {
        var_6 = 4;
        if (temp_2_2 >= 8) {
            var_6 = 8;
            if (temp_2_2 >= 0xA) {
                var_6 = 0x10;
                if (temp_2_2 >= 0xC) {
                    var_6 = (temp_2_2 >= 0xE) ? 0x40 : 0x20;
                }
            }
        }
    }
    func_0051D538(arg0, var_6, var_6, temp_7);
    return 0;
}

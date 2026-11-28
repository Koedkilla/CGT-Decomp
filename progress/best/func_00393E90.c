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

M2C_UNK func_00393D68(s32, s32, M2C_UNK);           /* extern */

s32 func_00393E90(void *arg0, s32 arg1) {
    s32 temp_5;
    s32 var_2;

    temp_5 = M2C_FIELD(arg0, u16 *, 0xD4) + 1;
    var_2 = 0;
    if (temp_5 < (s32) M2C_FIELD(arg0, u16 *, 0xD6)) {
        func_00393D68(temp_5, arg1, 1);
        var_2 = 1;
    }
    return var_2;
}

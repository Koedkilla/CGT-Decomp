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

s32 func_0012F298();                                /* extern */
s32 func_0012F378();                                /* extern */
s32 func_0012F380();                                /* extern */
s32 func_0012F388();                                /* extern */

s32 func_0012F218(void *arg0) {
    s32 var_2;
    u16 temp_3;

    temp_3 = M2C_FIELD(arg0, u16 *, 0x134);
    var_2 = 0;
    if (temp_3 != 0) {
        if (temp_3 & 2) {
            return func_0012F298();
        }
        if (temp_3 & 4) {
            return func_0012F378();
        }
        if (temp_3 & 8) {
            return func_0012F380();
        }
        var_2 = 0;
        if (temp_3 & 0x10) {
            var_2 = func_0012F388();
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}

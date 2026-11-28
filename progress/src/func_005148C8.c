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

M2C_UNK func_004C8D88(M2C_UNK *, s32, s32);         /* extern */
s32 func_0051BCD0(s32, s32, s32);                   /* extern */
s32 func_00528EB0(s32, s32, u32);                   /* extern */
extern M2C_UNK D_00620C80;

s32 func_005148C8(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 temp_5;
    s32 temp_6;
    s32 var_2;

    var_2 = 0x80000004;
    if (arg3 != NULL) {
        if ((arg1 == 0) || (arg0 == 0) || (arg2 == 0) || (temp_6 = *arg3, ((temp_6 & 1) != 0))) {
            *arg3 = 0;
            return 0x80000004;
        }
        temp_5 = arg1 * 2;
        if (temp_6 == 0) {
            *arg3 = 0;
            return 0;
        }
        if (temp_6 < temp_5) {
            func_004C8D88(&D_00620C80, temp_5, temp_6);
        }
        var_2 = 0;
        *arg3 = func_0051BCD0(arg0, arg2, func_00528EB0(arg1, (s32) ((u32) *arg3 + ((u32) *arg3 >> 0x1F)) >> 1, (u32) *arg3)) * 2;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}

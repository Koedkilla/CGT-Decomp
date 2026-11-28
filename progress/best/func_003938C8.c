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

M2C_UNK func_00393670(s32, s32, s32);               /* extern */
M2C_UNK func_00393680(s32);                         /* extern */
s32 func_00393698(s32, s32);                        /* extern */
s32 func_003938A0();                                /* extern */
M2C_UNK func_00393A60(u32 *);                       /* extern */

s32 func_003938C8(u32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_2;
    s32 var_2;
    u32 temp_3;

    temp_2 = func_003938A0();
    if (temp_2 != 0) {
        func_00393670(temp_2, arg1 & 0xFFFF, arg2 & 0xFFFF);
        if (func_00393698(arg0 + 4, temp_2) != 0) {
            temp_3 = *arg0 + 1;
            *arg0 = temp_3;
            if (arg3 != 0) {
                var_2 = 1;
                if ((temp_3 % 5U) == 0) {
                    func_00393A60(arg0);
                    goto block_5;
                }
                /* Duplicate return node #8. Try simplifying control flow for better match */
                return var_2;
            }
block_5:
            return 1;
        }
        func_00393680(temp_2);
        goto block_7;
    }
block_7:
    var_2 = 0;
    return var_2;
}

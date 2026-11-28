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

s32 func_00242928(s32 *);                           /* extern */
s32 func_00242BD8(s32 *);                           /* extern */

s32 *func_001CC640(void *arg0) {
    s32 **var_17;
    s32 *temp_16;
    s32 *var_2;
    u32 var_18;

    var_18 = 0;
    var_17 = M2C_FIELD(arg0, s32 ***, 0xA18);
loop_1:
    temp_16 = *var_17;
    if ((temp_16 == NULL) || (*temp_16 != 6) || (func_00242BD8(temp_16) != 1) || (var_2 = temp_16, (func_00242928(temp_16) == 0))) {
        var_18 += 1;
        var_17 += 4;
        if (var_18 >= 0x28U) {
            var_2 = NULL;
        } else {
            goto loop_1;
        }
    }
    return var_2;
}

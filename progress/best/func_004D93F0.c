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

M2C_UNK func_004D6148(s32);                         /* extern */
u32 func_004D8BC0(s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */

u32 func_004D93F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8) {
    s32 sp10;
    s32 sp14;
    s32 var_17;
    s32 var_18;
    u32 temp_16;

    var_18 = 0;
    var_17 = 1;
    sp10 = arg0;
    sp14 = arg1;
loop_1:
    temp_16 = func_004D8BC0(sp10, sp14, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp0) >> 0x1F;
    if ((temp_16 != 0) && (arg_sp8 == 0)) {
        func_004D6148(var_17 * 0x3E8);
        if (var_17 < 0x7F) {
            var_17 *= 2;
        }
        var_18 += 1;
        if (var_18 < 0x65) {
            goto loop_1;
        }
    }
    return temp_16;
}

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

M2C_UNK gs_peer_0045c0d0(s32, s32, s32, s32);       /* extern */

void func_0045BCC0(s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5, s32 arg6) {
    s32 *var_17;
    s32 *var_18;
    s32 temp_7;
    s32 var_16;
    s32 var_6;

    if (arg1 != 0) {
        if (arg2 != 0) {
            var_18 = arg5;
            if (arg3 > 0) {
                var_17 = arg4;
                var_16 = arg3;
                var_6 = *var_17;
loop_4:
                temp_7 = *var_18;
                var_18 += 4;
                var_17 += 4;
                gs_peer_0045c0d0(arg6, arg2, var_6, temp_7);
                var_16 -= 1;
                if (var_16 != 0) {
                    var_6 = *var_17;
                    goto loop_4;
                }
            }
        }
    }
}

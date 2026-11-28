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

s32 func_002997C8(u32, u32, u32 *);                 /* extern */
extern u32 D_00634ABC;

s32 func_0029ED48(u32 arg0, u32 arg1) {
    s32 var_2;
    s32 var_2_2;
    u32 var_3;

    if ((u32) D_00634ABC >= arg0) {
        var_3 = 2;
        if ((u32) D_00634ABC > 2U) {
            if (arg0 & 2) {
                var_2_2 = -3;
                goto block_7;
            }
loop_4:
            var_3 *= 2;
            if (var_3 < (u32) D_00634ABC) {
                if (arg0 & var_3) {
                    var_2_2 = ~var_3;
block_7:
                    var_2 = arg1 < arg0;
                    if (arg0 & var_2_2) {
                        goto block_8;
                    }
                    goto block_10;
                }
                goto loop_4;
            }
            goto block_9;
        }
block_9:
        var_2 = arg1 < arg0;
block_10:
        return func_002997C8((var_2 == 0) ? arg1 : arg0, D_00634ABC, &D_00634ABC);
    }
block_8:
    return 0;
}

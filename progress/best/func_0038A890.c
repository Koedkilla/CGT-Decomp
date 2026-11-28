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

u8 func_0038A9B8(u8, s32 *, s32);                   /* extern */
extern void *D_0055F988;

s32 func_0038A890(u8 *arg0, s32 arg1, u8 *arg3, s32 arg4) {
    s32 *temp_7;
    s32 temp_3;
    u8 var_5;
    void *var_2;

    if ((u8) *arg0 < 3U) {
        var_5 = 0;
        var_2 = arg0 + 4;
loop_2:
        temp_3 = var_5 * 4;
        temp_7 = var_2 + temp_3;
        if (*temp_7 == 0) {
            M2C_FIELD((arg0 + temp_3), s32 *, 0x10) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
            *temp_7 = arg1;
            *arg0 += 1;
            if (arg4 != 0) {
                *arg3 = func_0038A9B8(var_5, temp_7, arg1);
            } else {
                *arg3 = var_5;
            }
            return 1;
        }
        var_5 = (var_5 + 1) & 0xFF;
        var_2 = arg0 + 4;
        if (var_5 >= 3U) {
            goto block_8;
        }
        goto loop_2;
    }
block_8:
    *arg3 = 4;
    return 0;
}

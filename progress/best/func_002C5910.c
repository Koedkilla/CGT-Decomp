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

s32 func_002C8DD8(s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_002C8E70(s32, s32, s32, s32, M2C_UNK *, s32, s32); /* extern */
s32 func_002C8EF0(s32, s32, s32, M2C_UNK *, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_0055E310;
extern M2C_UNK D_0055E5A0;

s32 func_002C5910(u32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_5;
    s32 var_2;
    u32 temp_2_2;
    u32 temp_4;
    void *temp_2;

    if (arg1 != 1) {
        return 0x14;
    }
    temp_4 = *arg0;
    if (temp_4 < 0x1AU) {
        temp_5 = temp_4 * 0xC;
        temp_2_2 = *(temp_5 + &D_0055E5A0);
        if (temp_2_2 & 1) {
            temp_2 = &D_0055E5A0 + temp_5;
            if ((temp_2_2 >> 1) & 1) {
                return func_002C8E70(arg2, arg3, arg4, M2C_FIELD(temp_2, s32 *, 8), &D_0055E5A0, arg3, arg4);
            }
            return func_002C8DD8(arg2, arg3, arg4, arg5, M2C_FIELD(temp_2, s32 *, 4), arg3, arg4);
        }
    }
    var_2 = 0x6D;
    if (temp_4 == 0x19) {
        var_2 = func_002C8EF0(arg2, arg3, arg4, &D_0055E310, 0x220, arg3, arg4);
    }
    return var_2;
}

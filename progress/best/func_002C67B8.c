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

s32 func_002C8DD8(s32, s32, s32, s32, M2C_UNK *, s32); /* extern */
s32 func_002C8EF0(s32, s32, s32, M2C_UNK *, M2C_UNK, s32); /* extern */
extern M2C_UNK D_0055E6D8;
extern M2C_UNK D_0055E6E0;
extern M2C_UNK D_0055E6E4;
extern M2C_UNK D_0055E710;

s32 func_002C67B8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_4;

    if (arg1 != 1) {
        return 0x14;
    }
    temp_4 = *arg0;
    if (temp_4 != 2) {
        if (temp_4 < 3) {
            if (temp_4 != arg1) {
                return 0x6D;
            }
            return func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055E6D8, arg1);
        }
        switch (temp_4) {                           /* irregular */
        case 3:
            return func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055E6E4, arg1);
        case 4:
            return func_002C8EF0(arg2, arg3, arg4, &D_0055E710, 0x48, arg1);
        default:
            return 0x6D;
        }
    } else {
        return func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055E6E0, arg1);
    }
}

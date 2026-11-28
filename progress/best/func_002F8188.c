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

s32 func_002F8258(s32, s32);                        /* extern */
s32 func_002F82E0(s32);                             /* extern */
s32 func_0040D888(s32, s32, s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
extern void *D_0055F980;
extern s32 D_0056167C;

s32 func_002F8188(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_2;
    s32 var_16;
    s32 var_2;

    var_16 = 0;
    if (arg3 != 0) {
        var_16 = func_002F82E0(arg2);
        if (var_16 != 0) {
            M2C_FIELD(D_0055F980, s32 *, 0x25C) = 0;
            goto block_3;
        }
        goto block_4;
    }
block_3:
    var_2 = var_16;
    if (var_16 == 0) {
block_4:
        temp_2 = func_0040D888(arg2, arg1, D_0056167C, arg4, 7, 0, arg5);
        if (temp_2 != 0) {
            return func_002F8258(arg0, temp_2);
        }
        var_2 = var_16;
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}

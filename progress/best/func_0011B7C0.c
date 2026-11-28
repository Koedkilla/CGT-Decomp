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

s32 func_001A92F0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK D_F45740;
extern M2C_UNK D_F45790;

s32 func_0011B7C0(s32 arg0, s32 arg1) {
    s32 *temp_17;
    s32 var_2;

    temp_17 = (arg1 * 0x1C) + (arg0 * 0x70) + (&D_F45790 + 0x10);
    var_2 = 0;
    if (*temp_17 != 0) {
        *(s32 *)0xF45980 = 0xE;
        *(s32 *)0xF40004 = arg0;
        *(s32 *)0xF40008 = arg1;
        *(s32 *)0xF40010 = 1;
        if (func_001A92F0(&D_F45740, 1, 0, 0xF40000, 0x80, 0xF40000, 0x80, 0, 0) >= 0) {
            *temp_17 = 0;
            var_2 = *(s32 *)0xF4000C;
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return var_2;
        }
        return 0;
    }
    return var_2;
}

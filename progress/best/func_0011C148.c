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

M2C_UNK func_00117598(s32, u32, M2C_UNK);           /* extern */
s32 func_0011C228(s32);                             /* extern */
s32 func_0011C270(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
extern s32 D_0054F570;

s32 func_0011C148(void) {
    s32 temp_2;
    s32 temp_4;
    u32 temp_5;
    u32 var_16;

    temp_2 = func_0011C228(func_004BD7E0(0x14, 0x4B));
    D_0054F570 = temp_2;
    var_16 = 0;
    if (func_0011C270(temp_2, 2, 1, 0x72) == 0) {
        return 0;
    }
    temp_4 = D_0054F570;
    do {
        temp_5 = var_16;
        var_16 += 1;
        func_00117598(temp_4, temp_5, 0);
    } while (var_16 < 2U);
    return 1;
}

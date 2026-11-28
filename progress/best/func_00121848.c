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

extern u8 D_F45E40;

s32 func_00121848(void) {
    s32 var_5;
    u8 *var_3;
    u8 *var_4;
    u8 temp_2;

    var_4 = &D_F45E40;
    var_3 = *(u8 **)0xF45D98;
    if (M2C_FIELD(&D_F45E40, u8 *, 6) != 0) {
        return -1;
    }
    var_5 = 6;
    do {
        temp_2 = *var_4;
        var_5 -= 1;
        var_4 += 1;
        *var_3 = temp_2;
        var_3 += 1;
    } while (var_5 >= 0);
    return 0;
}

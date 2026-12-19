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

extern M2C_UNK D_005FD970;
extern M2C_UNK D_00635120;

M2C_UNK *func_002B3A80(u8 *arg0, s32 arg1) {
    s32 var_9;
    s8 *var_8;
    u8 *var_10;
    u8 *var_6;
    u8 temp_2;
    void *var_7;

    var_9 = 1;
    M2C_FIELD(&D_00635120, u8 *, 0) = (u8) *(((u8) *arg0 >> 4) + &D_005FD970);
    var_6 = arg0 + 1;
    M2C_FIELD(&D_00635120, u8 *, 1) = (u8) *((*arg0 & 0xF) + &D_005FD970);
    var_8 = &D_00635120 + 1 + 1;
    if (arg1 > 1) {
        var_7 = var_8 + 2;
        var_10 = var_8 + 1;
loop_2:
        M2C_FIELD(var_7, s8 *, -2) = 0x3A;
        var_9 += 1;
        var_8 += 3;
        *var_10 = *(((u8) *var_6 >> 4) + &D_005FD970);
        var_10 += 3;
        temp_2 = *var_6;
        var_6 += 1;
        M2C_FIELD(var_7, u8 *, 0) = (u8) *((temp_2 & 0xF) + &D_005FD970);
        var_7 += 3;
        if (var_9 < arg1) {
            if (var_9 < 0x10) {
                goto loop_2;
            }
        }
    }
    *var_8 = 0;
    return &D_00635120;
}

/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 func_005373B8(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, u16 *, s32, s16 *, s32); /* extern */
extern M2C_UNK D_00622E18;
extern M2C_UNK D_00622E40;

s32 func_005379D8(s32 arg0, u16 *arg1, s32 arg2, s32 arg3, void *arg4) {
    s16 sp10;
    M2C_UNK *var_2_2;
    s32 temp_2;
    s32 var_16;
    s32 var_2;

    sp10 = 0;
    temp_2 = M2C_FIELD(arg4, s32 (**)(s32, M2C_UNK, M2C_UNK), 0x20)(M2C_FIELD(arg4, s32 *, 0x28), 0x13, 2);
    var_2 = -4;
    if (temp_2 != 0) {
        var_16 = func_005373B8(arg0, 0x13, 0x13, 0, 0, arg2, arg1, arg3, &sp10, temp_2);
        switch (var_16) {                           /* irregular */
        case -3:
            var_2_2 = &D_00622E18;
block_9:
            M2C_FIELD(arg4, M2C_UNK **, 0x18) = var_2_2;
            break;
        default:
            if (*arg1 == 0) {
            case -5:
                var_16 = -3;
                var_2_2 = &D_00622E40;
                goto block_9;
            }
            break;
        }
        M2C_FIELD(arg4, M2C_UNK (**)(s32, s32), 0x24)(M2C_FIELD(arg4, s32 *, 0x28), temp_2);
        var_2 = var_16;
    }
    return var_2;
}

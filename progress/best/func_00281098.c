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

s32 func_0014EE88(M2C_UNK *, s32, s32);             /* extern */
extern M2C_UNK D_00556650;
extern M2C_UNK D_00627098;

s32 func_00281098(s32 arg0, s32 arg1) {
    s32 *temp_16;
    s32 *temp_16_2;
    s32 var_2;

    if (((u32) (arg0 - 4) < 2U) || (arg0 == 0x11) || (arg0 == 0x10)) {
        temp_16 = (arg0 * 4) + &D_00556650;
        if ((*temp_16 != 0x72) && (M2C_FIELD((func_0014EE88(&D_00627098, arg1, arg1) + (*temp_16 * 4)), s32 *, 0x4C) & 4)) {
            return 1;
        }
        goto block_8;
    }
    temp_16_2 = (arg0 * 4) + &D_00556650;
    if ((*temp_16_2 == 0x72) || (var_2 = 1, ((M2C_FIELD((func_0014EE88(&D_00627098, arg1, arg1) + (*temp_16_2 * 4)), s32 *, 0x4C) & 2) == 0))) {
block_8:
        var_2 = 0;
    }
    return var_2;
}

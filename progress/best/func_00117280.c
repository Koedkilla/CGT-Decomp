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

extern s8 D_0055F920;

s32 func_00117280(void *arg0) {
    s32 *var_3;
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    s32 var_2_2;
    s32 var_3_2;

    if ((M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) || (M2C_FIELD(arg0, s32 *, 0) != 1) || ((temp_3 = M2C_FIELD(arg0, s32 *, 0x458), (temp_3 != 7)) && (temp_3 != 3))) {
        return 0;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0xF9C);
    if (temp_4 != 0) {
        var_3 = arg0 + 0x254;
        var_2_2 = M2C_FIELD(arg0, s32 *, 0x254);
loop_8:
        var_3 += 0x18;
        if (var_2_2 != temp_4) {
            if ((u32) var_3 < (u32) (arg0 + 0x29C)) {
                var_2_2 = *var_3;
                goto loop_8;
            }
            var_3_2 = 0;
        } else {
            var_3_2 = 1;
        }
        var_2 = temp_4;
        if (var_3_2 == 0) {
            goto block_14;
        }
    } else {
block_14:
        var_2 = 0;
    }
    return var_2;
}

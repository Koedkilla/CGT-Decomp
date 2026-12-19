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

s32 func_0010AC88(u8, s32);                         /* extern */
extern s8 D_0055F920;

s32 func_00240B08(void *arg0, void *arg1) {
    s32 temp_3;
    s32 var_2;
    s32 var_4;
    s32 var_5;
    s32 var_6;
    u16 temp_3_2;
    u32 temp_4_4;
    u8 temp_4_2;
    u8 temp_4_3;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x20);
    var_6 = 0;
    if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
        var_6 = M2C_FIELD(temp_4, s32 *, 0xEC) == 9;
    }
    if (var_6 != 0) {
        if (arg1 != NULL) {
            temp_4_2 = M2C_FIELD(arg1, u8 *, 0x11);
            if ((temp_4_2 == D_0055F920) && (func_0010AC88(temp_4_2, var_6) != 0) && (M2C_FIELD(arg0, u32 *, 0x54) == 0)) {
                M2C_FIELD(arg0, u32 *, 0x54) = 1U;
            }
        }
        temp_3 = M2C_FIELD(arg0, s32 *, 0x78);
        var_4 = 0;
        if (temp_3 == 1) {
            var_4 = (M2C_FIELD(arg0, u32 *, 0x54) == 0) ? 0 : temp_3;
        }
        return var_4;
    }
    if (arg1 != NULL) {
        temp_4_3 = M2C_FIELD(arg1, u8 *, 0x11);
        if ((temp_4_3 == D_0055F920) && (func_0010AC88(temp_4_3, var_6) != 0)) {
            temp_4_4 = M2C_FIELD(arg0, u32 *, 0x54);
            temp_3_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u16 *, 0xB0);
            if (temp_4_4 < temp_3_2) {
                M2C_FIELD(arg0, u32 *, 0x54) = (u32) (temp_4_4 + temp_3_2);
            }
        }
    }
    var_5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        if (((u32) M2C_FIELD(arg0, u32 *, 0x54) >= (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u16 *, 0xB0)) || (var_2 = 0, (M2C_FIELD(arg0, u16 *, 0x88) != 0))) {
            var_5 = 1;
            goto block_20;
        }
    } else {
block_20:
        var_2 = var_5;
    }
    return var_2;
}

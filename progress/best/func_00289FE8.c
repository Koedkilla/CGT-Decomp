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

s32 func_00371D20(s32, u8);                         /* extern */
s32 func_00371D50(s32, u8);                         /* extern */
s32 func_00371D80(s32, u8);                         /* extern */
s32 func_00371F40(s32, u8);                         /* extern */
extern u8 D_005623E8;
extern void *D_005627C8;

s32 func_00289FE8(s32 arg1) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 var_18;
    s32 var_2;
    u8 temp_19;

    temp_19 = arg1 & 0xFF;
    temp_17 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
    temp_16 = func_00371D80(temp_17, D_005623E8);
    temp_4 = func_00371D80(temp_17, temp_19);
    temp_2 = 1 << temp_19;
    if ((temp_2 & temp_16) == temp_2) {
        var_18 = 3;
        goto block_10;
    }
    temp_2_2 = 1 << D_005623E8;
    if ((temp_2_2 & temp_4) == temp_2_2) {
        var_18 = 1;
        goto block_10;
    }
    if ((func_00371F40(temp_17, temp_19) != 1) || (var_2 = 0, (D_005623E8 != temp_19))) {
        if ((func_00371D50(temp_17, temp_19) == 1) && (func_00371F40(temp_17, D_005623E8) == 0)) {
            var_18 = 4;
        } else {
            var_18 = ((func_00371D20(temp_17, temp_19) ^ 1) == 0) ? 2 : 1;
        }
block_10:
        var_2 = var_18;
    }
    return var_2;
}

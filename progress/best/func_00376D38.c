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

s32 func_00377748(s32, s32, s32);                   /* extern */
s32 func_00377910(s32, u32, M2C_UNK);               /* extern */
M2C_UNK func_00378EB8();                            /* extern */
M2C_UNK func_004C8D88(M2C_UNK *);                   /* extern */
extern M2C_UNK D_006069A0;
extern u32 D_0064708C;

s32 func_00376D38(void *arg0, u32 arg1) {
    M2C_UNK (*temp_2)(M2C_UNK);
    M2C_UNK (*temp_2_2)(M2C_UNK);
    M2C_UNK (*temp_2_3)(M2C_UNK);
    s32 temp_16_2;
    s32 temp_16_3;
    s32 var_18;
    u32 temp_16;
    u32 temp_3;
    u32 temp_4;
    u32 temp_5;

    func_00378EB8();
    temp_3 = M2C_FIELD(arg0, u32 *, 0x24);
    if (arg1 >= temp_3) {
        if (arg1 >= (u32) (temp_3 + M2C_FIELD(arg0, s32 *, 0x18))) {
            goto block_3;
        }
    } else {
block_3:
        temp_16 = arg1 & -M2C_FIELD(arg0, s32 *, 0x18);
        if (func_00377910(M2C_FIELD(arg0, s32 *, 0x30), temp_16, 0) != 0) {
            temp_2 = M2C_FIELD(arg0, M2C_UNK (**)(M2C_UNK), 0);
            if (temp_2 != NULL) {
                temp_2(3);
            }
        }
        M2C_FIELD(arg0, u32 *, 0x24) = temp_16;
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) & 1) {
        temp_16_2 = M2C_FIELD(arg0, s32 *, 0x18);
        temp_5 = M2C_FIELD(arg0, u32 *, 0x24);
        temp_16_3 = ((u32) D_0064708C < (u32) (temp_5 + temp_16_2)) ? (D_0064708C - temp_5) : temp_16_2;
        var_18 = func_00377748(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x14) * 4)), s32 *, 8), temp_16_3);
        if (var_18 != temp_16_3) {
            func_004C8D88(&D_006069A0);
            if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
                temp_2_2 = M2C_FIELD(arg0, M2C_UNK (**)(M2C_UNK), 0);
                if (temp_2_2 != NULL) {
                    temp_2_2(2);
                }
            }
        }
    } else {
        var_18 = func_00377748(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x14) * 4)), s32 *, 8), M2C_FIELD(arg0, s32 *, 0x18));
        if ((var_18 != M2C_FIELD(arg0, s32 *, 0x18)) && (M2C_FIELD(arg0, s32 *, 0x34) == 0)) {
            temp_2_3 = M2C_FIELD(arg0, M2C_UNK (**)(M2C_UNK), 0);
            if (temp_2_3 != NULL) {
                temp_2_3(2);
            }
        }
    }
    temp_4 = M2C_FIELD(arg0, u32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x10) = var_18;
    M2C_FIELD(arg0, u32 *, 0x1C) = temp_4;
    M2C_FIELD(arg0, u32 *, 0x24) = (u32) (temp_4 + var_18);
    return var_18;
}

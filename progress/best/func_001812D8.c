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

M2C_UNK func_00181440(void *, M2C_UNK);             /* extern */
extern void *D_0055F98C;
extern void *D_005627C8;

void func_001812D8(void *arg0) {
    M2C_UNK (**var_17)(s32);
    M2C_UNK (*temp_2_3)(s32);
    s32 var_2;
    u32 temp_2;
    u32 var_16;
    u32 var_5;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    if (D_005627C8 == NULL) {
        var_2 = 0;
    } else {
        temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
        var_2 = M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x214)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x210), D_005627C8);
    }
    if ((var_2 != 0) && (temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214), (M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0x20C)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0x208), D_005627C8) != 0))) {
        temp_2 = M2C_FIELD(D_0055F98C, u32 *, 0x14);
        var_5 = 0;
        if (temp_2 >= (u32) (M2C_FIELD(arg0, u32 *, 0x44C) + 0xFA)) {
            M2C_FIELD(arg0, u32 *, 0x44C) = temp_2;
            func_00181440(arg0, 0);
            goto block_7;
        }
    } else {
block_7:
        var_5 = 0;
    }
    do {
        temp_2_2 = arg0 + var_5;
        if (M2C_FIELD(temp_2_2, u8 *, 0) != M2C_FIELD(temp_2_2, u8 *, 0x20)) {
            var_16 = 0;
            var_17 = (var_5 << 5) + (arg0 + 0x40);
            do {
                if ((((s32) M2C_FIELD(temp_2_2, u8 *, 0x20) >> var_16) & 1) != (((s32) M2C_FIELD(temp_2_2, u8 *, 0) >> var_16) & 1)) {
                    temp_2_3 = *var_17;
                    if (temp_2_3 != NULL) {
                        temp_2_3(((var_5 * 8) + var_16) & 0xFFFF);
                    }
                }
                var_16 += 1;
                var_17 += 4;
            } while (var_16 < 8U);
            M2C_FIELD(temp_2_2, u8 *, 0x20) = (u8) M2C_FIELD(temp_2_2, u8 *, 0);
        }
        var_5 += 1;
    } while (var_5 < 0x20U);
}

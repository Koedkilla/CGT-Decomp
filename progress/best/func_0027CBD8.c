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

s32 func_00371E88(void *, u32);                     /* extern */
s32 func_00372938(void *, u32);                     /* extern */
extern s32 D_00556574;
extern void *D_005627C8;
extern s32 D_006270A0;

u32 func_0027CBD8(void *arg0, s8 arg1) {
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_5;
    s32 var_17;
    s32 var_2_2;
    s32 var_2_3;
    u32 var_16;
    u32 var_19;
    u32 var_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_6;
    void *temp_7;

    temp_5 = ((u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), u8 *, 0x50C9) >> 3) & 1;
    var_2 = 4;
    if (temp_5 == 1) {
        if (D_00556574 != 2) {
            var_2 = 4;
            if (D_00556574 < 3) {
                if (D_00556574 == temp_5) {
                    temp_7 = M2C_FIELD(arg0, void **, 0xFC);
                    temp_3 = M2C_FIELD(temp_7, void **, 0x30);
                    temp_2 = M2C_FIELD(temp_3, s32 (**)(void *, s32, s8, void *), 0x174)(temp_7 + M2C_FIELD(temp_3, s16 *, 0x170), D_006270A0, arg1, temp_7);
                    var_19 = 0;
                    if (temp_2 != 0) {
loop_6:
                        temp_2_2 = func_00372938(M2C_FIELD(arg0, void **, 0x100), var_19);
                        var_2_2 = var_19 + 1;
                        if ((temp_2_2 != 1) || (temp_6 = M2C_FIELD(arg0, void **, 0xFC), temp_3_2 = M2C_FIELD(temp_6, void **, 0x30), temp_18 = M2C_FIELD(temp_3_2, s32 (**)(void *, s32, void *), 0x184)(temp_6 + M2C_FIELD(temp_3_2, s16 *, 0x180), temp_2, temp_6), temp_16 = M2C_FIELD(D_005627C8, void **, 0x214), temp_16_2 = temp_16 + 0xE0, temp_17 = D_005627C8 + M2C_FIELD(temp_16, s16 *, 0xE0), var_2_2 = var_19 + 1, (M2C_FIELD(temp_16_2, s32 (**)(void *, s32, s32), 4)(temp_17, func_00371E88(M2C_FIELD(arg0, void **, 0x100), var_19), temp_18) != temp_2_2))) {
                            var_19 = var_2_2 & 0xFF;
                            if (var_19 >= 4U) {
                                goto block_18;
                            }
                            goto loop_6;
                        }
                        var_2 = var_19;
                    } else {
                        goto block_18;
                    }
                }
            }
        } else {
            var_17 = 0;
            var_16 = 0;
loop_13:
            var_2_3 = var_16 + 1;
            if ((func_00372938(M2C_FIELD(arg0, void **, 0x100), var_16) != 1) || (var_17 = (var_17 + 1) & 0xFF, var_2_3 = var_16 + 1, (var_17 != (arg1 + 1)))) {
                var_16 = var_2_3 & 0xFF;
                if (var_16 < 4U) {
                    goto loop_13;
                }
block_18:
                var_2 = 4;
            } else {
                var_2 = var_16;
            }
        }
    }
    return var_2;
}

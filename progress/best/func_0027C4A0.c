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

s32 func_00289FE8(s32, u32);                        /* extern */
s32 func_00320F50(s32, M2C_UNK);                    /* extern */
s32 func_00371E88(void *, u32);                     /* extern */
s32 func_00372938(void *, u32);                     /* extern */
M2C_UNK func_004C5448(void *, s32);                 /* extern */
M2C_UNK func_004C5510(void *, s32);                 /* extern */
extern s32 D_005514F4;
extern s32 D_005520AC;
extern void *D_005627C8;
extern M2C_UNK D_00627098;

void func_0027C4A0(void *arg0, void *arg1, u32 arg2) {
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;
    u32 var_19;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_7;
    void *temp_7_2;
    void *temp_7_3;
    void *temp_7_4;

    temp_7 = M2C_FIELD(arg0, void **, 0xFC);
    temp_3 = M2C_FIELD(temp_7, void **, 0x30);
    if (arg2 != M2C_FIELD(temp_3, s32 (**)(void *, s32, void *), 0x16C)(temp_7 + M2C_FIELD(temp_3, s16 *, 0x168), M2C_FIELD(&D_00627098, s32 *, 8), temp_7)) {
        temp_6 = M2C_FIELD(arg0, void **, 0xFC);
        temp_3_2 = M2C_FIELD(temp_6, void **, 0x30);
        if (M2C_FIELD(temp_3_2, u32 (**)(void *, s32, void *), 0x16C)(temp_6 + M2C_FIELD(temp_3_2, s16 *, 0x168), M2C_FIELD(&D_00627098, s32 *, 8), temp_6) >= arg2) {
            temp_7_2 = M2C_FIELD(arg0, void **, 0xFC);
            temp_3_3 = M2C_FIELD(temp_7_2, void **, 0x30);
            temp_2 = M2C_FIELD(temp_3_3, s32 (**)(void *, s32, u32, void *), 0x174)(temp_7_2 + M2C_FIELD(temp_3_3, s16 *, 0x170), M2C_FIELD(&D_00627098, s32 *, 8), arg2, temp_7_2);
            if (temp_2 != 0) {
                temp_7_3 = M2C_FIELD(arg0, void **, 0xFC);
                temp_3_4 = M2C_FIELD(temp_7_3, void **, 0x30);
                M2C_FIELD(arg1, s32 *, 0x2C) = M2C_FIELD(temp_3_4, s32 (**)(void *, s32, u32, void *), 0x1B4)(temp_7_3 + M2C_FIELD(temp_3_4, s16 *, 0x1B0), M2C_FIELD(&D_00627098, s32 *, 8), arg2, temp_7_3);
                if ((((u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), u8 *, 0x50C9) >> 3) & 1) == 1) {
                    var_19 = 0;
loop_12:
                    temp_2_2 = func_00372938(M2C_FIELD(arg0, void **, 0x100), var_19);
                    var_2 = var_19 + 1;
                    if ((temp_2_2 != 1) || (temp_16 = M2C_FIELD(D_005627C8, void **, 0x214), temp_16_2 = temp_16 + 0xE0, temp_17 = D_005627C8 + M2C_FIELD(temp_16, s16 *, 0xE0), temp_6_2 = M2C_FIELD(arg0, void **, 0xFC), temp_18 = func_00371E88(M2C_FIELD(arg0, void **, 0x100), var_19), temp_3_5 = M2C_FIELD(temp_6_2, void **, 0x30), var_2 = var_19 + 1, (M2C_FIELD(temp_16_2, s32 (**)(void *, s32, s32), 4)(temp_17, temp_18, M2C_FIELD(temp_3_5, s32 (**)(void *, s32, void *), 0x184)(temp_6_2 + M2C_FIELD(temp_3_5, s16 *, 0x180), temp_2, temp_6_2)) != temp_2_2))) {
                        var_19 = var_2 & 0xFF;
                        if (var_19 < 4U) {
                            goto loop_12;
                        }
                    } else {
                        M2C_FIELD(arg1, s32 *, 0x2C) = func_00289FE8(D_005514F4, var_19);
                    }
                }
                temp_7_4 = M2C_FIELD(arg0, void **, 0xFC);
                temp_3_6 = M2C_FIELD(temp_7_4, void **, 0x30);
                M2C_FIELD(arg1, s32 *, 0x30) = M2C_FIELD(temp_3_6, s32 (**)(void *, s32, u32, void *), 0x1AC)(temp_7_4 + M2C_FIELD(temp_3_6, s16 *, 0x1A8), M2C_FIELD(&D_00627098, s32 *, 8), arg2, temp_7_4);
                temp_6_3 = M2C_FIELD(arg0, void **, 0xFC);
                temp_3_7 = M2C_FIELD(temp_6_3, void **, 0x30);
                func_004C5510(arg1, M2C_FIELD(temp_3_7, s32 (**)(void *, s32, void *), 0x17C)(temp_6_3 + M2C_FIELD(temp_3_7, s16 *, 0x178), temp_2, temp_6_3));
                return;
            }
            goto block_18;
        }
block_18:
        M2C_FIELD(arg1, s16 *, 0) = 0;
        M2C_FIELD(arg1, s32 *, 0x2C) = 0;
        M2C_FIELD(arg1, s32 *, 0x30) = 0;
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x2C) = 0;
    M2C_FIELD(arg1, s32 *, 0x30) = 0;
    func_004C5448(arg1, func_00320F50(D_005520AC, 0x6FC61CB5));
}

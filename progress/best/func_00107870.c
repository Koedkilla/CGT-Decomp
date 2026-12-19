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

s32 func_001087D0(void *, void *);                  /* extern */
M2C_UNK func_0010A200(void *, s32, s32, s32, M2C_UNK); /* extern */
M2C_UNK func_0010A208(void *, s32, s32, s32, M2C_UNK); /* extern */
extern void *D_005627C8;
extern M2C_UNK D_00627098;

s32 func_00107870(void *arg0) {
    s32 temp_3;
    s32 var_4;
    void *temp_19;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_9;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x2A48);
    var_4 = 0;
    switch (temp_3) {                               /* irregular */
    case 2:
        temp_3_2 = M2C_FIELD(arg0, void **, 8);
        if (M2C_FIELD(temp_3_2, s32 *, 0x14) == 0) {
            var_4 = M2C_FIELD(temp_3_2, s32 *, 4);
block_13:
            M2C_FIELD(arg0, s32 *, 0x2A48) = 0;
        }
        break;
    case 1:
        temp_9 = M2C_FIELD(arg0, void **, 8);
        if (M2C_FIELD(temp_9, s32 *, 0x10) == 0) {
            var_4 = M2C_FIELD(temp_9, s32 *, 0);
            temp_19 = arg0 + 0x14;
            if ((var_4 >= 0) && (temp_3_3 = M2C_FIELD(temp_9, void **, 0x20), var_4 = M2C_FIELD(temp_3_3, s32 (**)(void *, void *, M2C_UNK, M2C_UNK, void *, void *), 0x44)(temp_9 + M2C_FIELD(temp_3_3, s16 *, 0x40), temp_19, 2, 4, arg0 + 0x29D8, temp_9), (var_4 >= 0)) && (temp_3_4 = M2C_FIELD(D_005627C8, void **, 0x214), func_0010A200(arg0, M2C_FIELD(temp_3_4, s32 (**)(void *, s32, void *), 0xCC)(D_005627C8 + M2C_FIELD(temp_3_4, s16 *, 0xC8), M2C_FIELD(&D_00627098, s32 *, 8), D_005627C8), M2C_FIELD(arg0, s32 *, 0x260), M2C_FIELD(arg0, s32 *, 0x25C), 1), temp_3_5 = M2C_FIELD(D_005627C8, void **, 0x214), func_0010A208(arg0, M2C_FIELD(temp_3_5, s32 (**)(void *, s32, void *), 0xCC)(D_005627C8 + M2C_FIELD(temp_3_5, s16 *, 0xC8), M2C_FIELD(&D_00627098, s32 *, 8), D_005627C8), M2C_FIELD(arg0, s32 *, 0x138), M2C_FIELD(arg0, s32 *, 0x134), 1), var_4 = func_001087D0(arg0, temp_19), (var_4 >= 0))) {
                M2C_FIELD(arg0, s32 *, 0x2A48) = 2;
            } else {
                goto block_13;
            }
        }
        break;
    }
    return var_4;
}

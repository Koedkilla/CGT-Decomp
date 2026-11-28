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

void *func_0014EE88(M2C_UNK *, s32);                /* extern */
M2C_UNK func_00179400(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_00179450(M2C_UNK *, s32, s32, s32);    /* extern */
s32 func_001816F8();                                /* extern */
s32 func_00181880(M2C_UNK *);                       /* extern */
s32 func_001F86F8(void *);                          /* extern */
extern M2C_UNK D_00627098;
extern M2C_UNK D_00629FD0;

void func_00231410(s32 arg0, s32 arg1) {
    s32 temp_2;
    s32 var_20;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *var_16;

    var_20 = 0;
    temp_2 = func_001816F8();
    if (temp_2 == 1) {
        if (func_00181880(&D_00627098) == temp_2) {
            if (arg1 != 0) {
                func_00179400(&D_00629FD0, arg0, arg1);
            } else {
                goto block_5;
            }
        } else if (arg1 == 0) {
block_5:
            var_20 = 1;
            goto block_6;
        }
    } else {
block_6:
        temp_2_2 = func_0014EE88(&D_00627098, arg1);
        var_16 = M2C_FIELD(temp_2_2, void **, 0x3E0);
        if (var_16 != NULL) {
            temp_3 = M2C_FIELD(var_16, void **, 0x4C);
            if (M2C_FIELD(temp_3, s32 (**)(void *), 0x24)(var_16 + M2C_FIELD(temp_3, s16 *, 0x20)) != 0) {
                temp_3_2 = M2C_FIELD(var_16, void **, 0x4C);
                if ((M2C_FIELD(temp_3_2, s32 (**)(void *), 0x2C)(var_16 + M2C_FIELD(temp_3_2, s16 *, 0x28)) != 0) && (M2C_FIELD(var_16, void **, 0x970) != NULL) && (func_001F86F8(var_16) != 0)) {
                    var_16 = M2C_FIELD(var_16, void **, 0x970);
                }
                temp_2_3 = M2C_FIELD(var_16, void **, 0x4C);
                M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, s32, void *), 0x16C)(var_16 + M2C_FIELD(temp_2_3, s16 *, 0x168), arg0, temp_2_2);
                if (var_20 == 1) {
                    func_00179450(&D_00629FD0, arg0, arg1, M2C_FIELD(var_16, s32 *, 4));
                }
            }
        }
    }
}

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

s32 func_001C0D68(void *, s32);                     /* extern */
f32 func_0022EB28(void *);                          /* extern */
extern s32 D_005544B8;
extern s8 D_0055F920;

s32 func_001F64D0(void *arg0) {
    f32 temp_f20;
    s32 temp_5;
    s32 var_2;
    s32 var_3;
    s32 var_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5_2;
    void *var_2_2;
    void *var_2_3;

    temp_5 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_5 == 1) {
        var_2 = 0;
        if ((M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) != temp_5) {
            if (M2C_FIELD(arg0, s32 *, 0x248) & 0x80) {
                var_3 = D_005544B8 | 1;
            } else {
                var_3 = D_005544B8;
            }
            var_2 = 0;
            if (((var_3 != 0) != 1) && ((func_001C0D68(arg0, temp_5) != 1) || (temp_2 = M2C_FIELD(arg0, void **, 0x4C), var_2 = 1, !(M2C_FIELD(temp_2, f32 (**)(void *), 0x134)(arg0 + M2C_FIELD(temp_2, s16 *, 0x130)) < 0.3f)))) {
                temp_f20 = M2C_FIELD(arg0, f32 *, 0x180);
                var_2 = 0;
                if (temp_f20 < func_0022EB28(arg0)) {
                    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
                    temp_2_2 = M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0));
                    if (temp_2_2 != NULL) {
                        var_2_2 = ((*M2C_FIELD(temp_2_2, s32 **, 0x20) ^ 5) != 0) ? NULL : temp_2_2;
                    } else {
                        var_2_2 = NULL;
                    }
                    if (var_2_2 != NULL) {
                        temp_4 = M2C_FIELD(var_2_2, void **, 0x20);
                        var_5 = 0;
                        if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
                            var_5 = M2C_FIELD(temp_4, s32 *, 0xEC) == 3;
                        }
                        var_2 = 0;
                        if (var_5 != 0) {
                            temp_5_2 = M2C_FIELD(arg0, void **, 0x720);
                            if (temp_5_2 != NULL) {
                                var_2 = 0;
                                if (M2C_FIELD(temp_5_2, s32 *, 0) == 1) {
                                    temp_3_2 = M2C_FIELD(temp_5_2, void **, 0x4C);
                                    temp_2_3 = M2C_FIELD(temp_3_2, void *(**)(void *, void *), 0xF4)(temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0xF0), temp_5_2);
                                    if (temp_2_3 != NULL) {
                                        var_2_3 = ((*M2C_FIELD(temp_2_3, s32 **, 0x20) ^ 5) != 0) ? NULL : temp_2_3;
                                    } else {
                                        var_2_3 = NULL;
                                    }
                                    if ((var_2_3 == NULL) || (var_2 = 1, ((M2C_FIELD(M2C_FIELD(var_2_3, void **, 0x20), s32 *, 0xEC) ^ 4) != 0))) {
                                        goto block_27;
                                    }
                                }
                            } else {
                                goto block_27;
                            }
                        }
                    } else {
                        goto block_27;
                    }
                }
            }
        }
    } else {
block_27:
        var_2 = 0;
    }
    return var_2;
}

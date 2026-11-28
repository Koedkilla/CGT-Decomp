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

M2C_UNK func_002D2440(s32, s32, s32);               /* extern */
s32 func_002D2818(s32, s32);                        /* extern */
M2C_UNK func_002D2E78(s32, s32);                    /* extern */
s32 func_002D2E80(s32);                             /* extern */
s32 func_002F80F8(s32, M2C_UNK, void *, M2C_UNK);   /* extern */
s32 func_002F82E0(s32, void *);                     /* extern */
extern void *D_00552050;
extern s32 D_0055F980;
extern M2C_UNK D_0062DA68;

void func_001EF568(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_21;
    s32 temp_23;
    s32 temp_2;
    s32 temp_30;
    s32 temp_5;
    s32 var_2;
    s32 var_6;
    s8 var_5;
    u32 temp_4;
    u32 var_17;
    u32 var_20;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *var_16;

    temp_30 = arg2 * 0x260;
    temp_23 = arg1 * 0x4C0;
    var_20 = 0;
    temp_21 = M2C_FIELD(arg0, s32 *, 0x2C);
    do {
        temp_16 = var_20 * 0x4C;
        temp_5 = *(temp_16 + temp_30 + temp_23 + &D_0062DA68);
        var_17 = var_20 + 1;
        if (temp_5 != 0) {
            temp_2 = func_002D2818(temp_21, temp_5);
            if (temp_2 >= 0) {
                temp_2_2 = temp_23 + (temp_30 + &D_0062DA68) + temp_16;
                if (M2C_FIELD(D_00552050, s32 *, 0x4044) == 1) {
                    var_16 = temp_2_2 + 0x27;
                } else {
                    var_16 = temp_2_2 + 4;
                }
                var_6 = func_002F82E0(D_0055F980, var_16);
                if ((var_6 != 0) || (var_6 = func_002F80F8(D_0055F980, -1, var_16, 0), var_17 = var_20 + 1, (var_6 != 0))) {
                    temp_3 = M2C_FIELD(arg0, void **, 0x970);
                    var_17 = var_20 + 1;
                    var_5 = -1;
                    if (((temp_3 != NULL) == 1) && (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) != 6)) {
                        if (temp_2 == M2C_FIELD(arg0, s32 *, 0xDF8)) {
                            var_5 = 0;
                        } else {
                            var_2 = 1;
loop_13:
                            temp_4 = var_2 & 0xFF;
                            if (temp_4 < 6U) {
                                var_2 = temp_4 + 1;
                                if (temp_2 == M2C_FIELD((arg0 + (temp_4 * 4)), s32 *, 0xDF8)) {
                                    var_5 = (s8) temp_4;
                                } else {
                                    goto loop_13;
                                }
                            }
                        }
                    }
                    if (var_5 >= 0) {
                        temp_3_2 = arg0 + (var_5 * 8);
                        M2C_FIELD(temp_3_2, s32 *, 0xE14) = var_6;
                        M2C_FIELD(temp_3_2, s8 *, 0xE18) = 0;
                    } else {
                        func_002D2440(temp_21, temp_2, var_6);
                        func_002D2E78(temp_21, func_002D2E80(temp_21) | 0x800);
                    }
                }
            }
        }
        var_20 = var_17;
    } while (var_20 < 8U);
}

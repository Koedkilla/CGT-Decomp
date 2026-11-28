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

M2C_UNK func_0038B298(void *);                      /* extern */
M2C_UNK func_0038B2E0(void *, M2C_UNK);             /* extern */
s32 *func_004BD800(s32, M2C_UNK);                   /* extern */
M2C_UNK func_004BD8B8(void *);                      /* extern */

s32 func_0038C2E0(void *arg0, s32 arg1) {
    s32 *temp_2;
    s32 temp_19;
    s32 var_18;
    void *temp_17;
    void *temp_5;
    void *var_16;
    void *var_16_2;

    temp_19 = arg1 & 0xFFFF;
    temp_5 = M2C_FIELD(arg0, void **, 8);
    if (temp_5 != NULL) {
        var_16 = (M2C_FIELD(temp_5, s32 *, -0x10) * 0x2C) + temp_5;
        if (temp_5 != var_16) {
            do {
                var_16 -= 0x2C;
                func_0038B2E0(var_16, 0);
            } while (M2C_FIELD(arg0, void **, 8) != var_16);
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 8) - 0x10);
        M2C_FIELD(arg0, void **, 8) = NULL;
    }
    if (temp_19 != 0) {
        var_18 = temp_19 - 1;
        temp_2 = func_004BD800((temp_19 * 0x2C) + 0x10, 0x7E);
        temp_17 = temp_2 + 0x10;
        *temp_2 = temp_19;
        var_16_2 = temp_17;
        if (temp_19 != 0) {
            do {
                var_18 -= 1;
                func_0038B298(var_16_2);
                var_16_2 += 0x2C;
            } while (var_18 != -1);
        }
        M2C_FIELD(arg0, void **, 8) = temp_17;
        if (temp_17 != NULL) {
            M2C_FIELD(arg0, s16 *, 4) = (s16) temp_19;
            goto block_11;
        }
        return 0;
    }
block_11:
    return 1;
}

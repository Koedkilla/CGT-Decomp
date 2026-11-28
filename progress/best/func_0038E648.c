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

M2C_UNK func_0038E3B0(void *);                      /* extern */
M2C_UNK func_0038E3E8(void *, M2C_UNK);             /* extern */
s32 *func_004BD800(s32, M2C_UNK);                   /* extern */
M2C_UNK func_004BD8B8(void *);                      /* extern */

s32 func_0038E648(void *arg0, s32 arg1) {
    s32 *temp_2;
    s32 temp_19;
    s32 var_18;
    void *temp_16;
    void *temp_17;
    void *temp_3;
    void *var_16;
    void *var_16_2;

    temp_3 = M2C_FIELD(arg0, void **, 0xC);
    temp_19 = arg1 & 0xFFFF;
    if (temp_3 != NULL) {
        temp_16 = temp_3 + (M2C_FIELD(temp_3, s32 *, -0x10) << 5);
        if (temp_3 != temp_16) {
            var_16 = temp_16 - 0x20;
loop_3:
            func_0038E3E8(var_16, 0);
            if (M2C_FIELD(arg0, void **, 0xC) != var_16) {
                var_16 -= 0x20;
                goto loop_3;
            }
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 0xC) - 0x10);
        M2C_FIELD(arg0, void **, 0xC) = NULL;
    }
    if (temp_19 != 0) {
        var_18 = temp_19 - 1;
        temp_2 = func_004BD800((temp_19 << 5) | 0x10, 0x7E);
        temp_17 = temp_2 + 0x10;
        *temp_2 = temp_19;
        var_16_2 = temp_17;
        if (temp_19 != 0) {
            do {
                var_18 -= 1;
                func_0038E3B0(var_16_2);
                var_16_2 += 0x20;
            } while (var_18 != -1);
        }
        M2C_FIELD(arg0, void **, 0xC) = temp_17;
        if (temp_17 != NULL) {
            M2C_FIELD(arg0, s16 *, 4) = (s16) temp_19;
            goto block_13;
        }
        return 0;
    }
block_13:
    return 1;
}

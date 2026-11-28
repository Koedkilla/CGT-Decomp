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

s32 func_001F86A0(void *);                          /* extern */
M2C_UNK func_00234A48(void *);                      /* extern */
s32 func_00240B08(void *, void *);                  /* extern */
s32 func_00243050(void *);                          /* extern */
s32 func_0053F4F0(void *);                          /* extern */
extern void *D_0055F988;

s32 func_001145A8(void *arg0, s32 arg1) {
    s32 var_2;
    s32 var_2_2;
    u32 temp_5;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *var_16;

    var_16 = NULL;
    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    if ((M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0)) != NULL) && (temp_3_2 = M2C_FIELD(arg0, void **, 0x4C), ((*M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0)), s32 **, 0x20) ^ 5) == 0))) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x4C);
        var_16 = M2C_FIELD(temp_3_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0xF0));
    } else if (func_001F86A0(arg0) == 1) {
        temp_16 = M2C_FIELD(arg0, void **, 0x970);
        if (func_0053F4F0(temp_16) <= 0) {
            var_16 = NULL;
        } else {
            var_16 = *M2C_FIELD(temp_16, void ***, 0x7DC);
        }
    }
    if (var_16 != NULL) {
        if (func_00240B08(var_16, arg0) == 0) {
            return 0;
        }
        if (arg1 != 0) {
            temp_3_4 = M2C_FIELD(arg0, void **, 0x480);
            var_2_2 = 0;
            if (temp_3_4 != NULL) {
                var_2_2 = M2C_FIELD(temp_3_4, s32 *, 0x3E8) != 2;
            }
            if ((var_2_2 == 0) || !(((u32) M2C_FIELD(var_16, u32 *, 0x70) >> 2) & 1) || (func_00243050(var_16) == 0) || (((u32) M2C_FIELD(var_16, u32 *, 0x70) >> 1) & 1)) {
                temp_5 = M2C_FIELD(arg0, u32 *, 0xD78);
                if (temp_5 != 0) {
                    var_2 = 0;
                    if (temp_5 < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) {
                        goto block_21;
                    }
                    /* Duplicate return node #24. Try simplifying control flow for better match */
                    return var_2;
                }
                goto block_22;
            }
            goto block_21;
        }
block_21:
        func_00234A48(var_16);
        M2C_FIELD(arg0, u32 *, 0xD78) = 0U;
        var_2 = 1;
        return var_2;
    }
block_22:
    return 0;
}

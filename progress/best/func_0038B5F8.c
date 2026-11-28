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

M2C_UNK func_0038A778(void *);                      /* extern */
M2C_UNK func_0038A7A8(void *, M2C_UNK);             /* extern */
s32 *func_004BD800(s32, M2C_UNK);                   /* extern */
M2C_UNK func_004BD8B8(void *);                      /* extern */

s32 func_0038B5F8(void *arg0, s32 arg1) {
    s32 *temp_2;
    s32 temp_18;
    s32 temp_4;
    s32 var_19;
    u32 var_7;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_4_2;
    void *temp_5;
    void *var_16;
    void *var_16_2;

    temp_18 = arg1 & 0xFFFF;
    temp_5 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_5 != NULL) {
        var_16 = (M2C_FIELD(temp_5, s32 *, -0x10) * 0x28) + temp_5;
        if (temp_5 != var_16) {
            do {
                var_16 -= 0x28;
                func_0038A7A8(var_16, 0);
            } while (M2C_FIELD(arg0, void **, 0x14) != var_16);
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 0x14) - 0x10);
        M2C_FIELD(arg0, void **, 0x14) = NULL;
    }
    if (temp_18 != 0) {
        var_19 = temp_18 - 1;
        temp_2 = func_004BD800((temp_18 * 0x28) + 0x10, 0x7E);
        temp_17 = temp_2 + 0x10;
        *temp_2 = temp_18;
        var_16_2 = temp_17;
        if (temp_18 != 0) {
            do {
                var_19 -= 1;
                func_0038A778(var_16_2);
                var_16_2 += 0x28;
            } while (var_19 != -1);
        }
        M2C_FIELD(arg0, void **, 0x14) = temp_17;
        if (temp_17 != NULL) {
            M2C_FIELD(arg0, u16 *, 8) = (u16) temp_18;
            var_7 = 0;
            if (temp_18 != 0) {
                do {
                    temp_4 = var_7 * 0x28;
                    var_7 = (var_7 + 1) & 0xFFFF;
                    temp_3 = temp_4 + M2C_FIELD(arg0, void **, 0x14);
                    M2C_FIELD(temp_3, s32 *, 0x24) = (s32) (M2C_FIELD(temp_3, s32 *, 0x24) & ~1);
                    temp_3_2 = temp_4 + M2C_FIELD(arg0, void **, 0x14);
                    M2C_FIELD(temp_3_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x24) & ~2);
                    temp_4_2 = temp_4 + M2C_FIELD(arg0, void **, 0x14);
                    M2C_FIELD(temp_4_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x24) | 4);
                } while (var_7 < (u16) M2C_FIELD(arg0, u16 *, 8));
            }
            goto block_14;
        }
        return 0;
    }
block_14:
    return 1;
}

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

void func_004AAF10(void *arg0, u32 *arg1, s32 *arg2) {
    s32 *temp_3;
    s32 var_2;
    u32 temp_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_3_2;
    void *var_3;

    if (M2C_FIELD(arg0, u8 *, 0x68) & 1) {
        temp_3 = M2C_FIELD(arg0, s32 **, 0);
        if ((temp_3 != NULL) && (*temp_3 != 0)) {
            temp_4 = *arg1;
            if (temp_4 < 2U) {
                temp_3_2 = *((temp_4 * 4) + temp_3);
                temp_2 = M2C_FIELD(temp_3_2, void **, 0x38);
                if (M2C_FIELD(temp_2, s32 (**)(void *), 0x14)(temp_3_2 + M2C_FIELD(temp_2, s16 *, 0x10)) != 0) {
                    temp_2_2 = M2C_FIELD(arg0, void **, 0x6C);
                    if (*arg2 == 1) {
                        if (M2C_FIELD(temp_2_2, s32 (**)(void *, u32 *), 0xEC)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0xE8), arg1) == 1) {
                            var_3 = *((*arg1 * 4) + M2C_FIELD(arg0, s32 **, 0));
                            var_2 = M2C_FIELD(var_3, s32 *, 0x34) | 1;
                            goto block_10;
                        }
                    } else if (M2C_FIELD(temp_2_2, s32 (**)(void *, u32 *), 0xFC)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0xF8), arg1) == 1) {
                        var_3 = *((*arg1 * 4) + M2C_FIELD(arg0, s32 **, 0));
                        var_2 = M2C_FIELD(var_3, s32 *, 0x34) & ~1;
block_10:
                        M2C_FIELD(var_3, s32 *, 0x34) = var_2;
                    }
                }
            }
        }
    }
}

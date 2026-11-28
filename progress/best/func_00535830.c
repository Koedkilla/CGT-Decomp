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

M2C_UNK func_00535780(void *, void *, M2C_UNK);     /* extern */

void *func_00535830(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_18 = arg2 & 0xFFFF;
    temp_2 = M2C_FIELD(arg0, void *(**)(s32, M2C_UNK, s32), 0x20)(M2C_FIELD(arg0, s32 *, 0x28), 1, 0x38);
    if (temp_2 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void *(**)(s32, M2C_UNK, s32), 0x20)(M2C_FIELD(arg0, s32 *, 0x28), 4, 0x5A0);
        M2C_FIELD(temp_2, void **, 0x1C) = temp_2_2;
        if (temp_2_2 != NULL) {
            temp_2_3 = M2C_FIELD(arg0, void *(**)(s32, M2C_UNK, s32), 0x20)(M2C_FIELD(arg0, s32 *, 0x28), 1, temp_18);
            M2C_FIELD(temp_2, void **, 0x20) = temp_2_3;
            if (temp_2_3 != NULL) {
                M2C_FIELD(temp_2, s32 *, 0x30) = arg1;
                M2C_FIELD(temp_2, s32 *, 0) = 0;
                M2C_FIELD(temp_2, void **, 0x24) = (void *) (temp_2_3 + temp_18);
                func_00535780(temp_2, arg0, 0);
                return temp_2;
            }
            M2C_FIELD(arg0, M2C_UNK (**)(s32, void *), 0x24)(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(temp_2, void **, 0x1C));
            goto block_5;
        }
block_5:
        M2C_FIELD(arg0, M2C_UNK (**)(s32, void *), 0x24)(M2C_FIELD(arg0, s32 *, 0x28), temp_2);
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}

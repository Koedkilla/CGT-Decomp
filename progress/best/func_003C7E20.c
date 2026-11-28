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

void func_003C7E20(void *arg0, s32 arg1) {
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_7;
    void *temp_7_2;

    if (!(((u32) M2C_FIELD(arg0, u32 *, 0x1C) >> 6) & 1) || (temp_3 = M2C_FIELD(arg0, void **, 0x20), (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x44)(arg0 + M2C_FIELD(temp_3, s16 *, 0x40), arg0) == 0))) {
        temp_7 = M2C_FIELD(arg0, void **, 8);
        if ((temp_7 != NULL) && ((((u32) M2C_FIELD(temp_7, u32 *, 0x1C) >> 6) & 1) == 1)) {
            temp_3_2 = M2C_FIELD(temp_7, void **, 0x20);
            M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32, void *, void *), 0x44)(temp_7 + M2C_FIELD(temp_3_2, s16 *, 0x40), arg1, arg0, temp_7);
        }
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x20);
    if (M2C_FIELD(temp_3_3, s32 (**)(void *, s32, void *), 0x5C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x58), arg1, arg0) == 0) {
        temp_7_2 = M2C_FIELD(arg0, void **, 8);
        if (temp_7_2 != NULL) {
            temp_3_4 = M2C_FIELD(temp_7_2, void **, 0x20);
            M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, s32, void *, void *), 0x5C)(temp_7_2 + M2C_FIELD(temp_3_4, s16 *, 0x58), arg1, arg0, temp_7_2);
        }
    }
}

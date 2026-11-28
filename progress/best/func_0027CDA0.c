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

s32 func_0027CBD8(void *, s8, s8);                  /* extern */
s32 func_00371E88(s32, s32);                        /* extern */
s32 func_00385FF0(s32, s32, s8);                    /* extern */
extern s32 D_00556574;
extern s32 D_005627C8;
extern s32 D_006270A0;

s32 func_0027CDA0(void *arg0, s8 arg1) {
    s32 temp_2;
    s32 temp_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_6;
    void *temp_7;

    if (M2C_FIELD(arg0, s32 *, 0x110) != 0) {
        if (D_00556574 != 2) {
            if (D_00556574 < 3) {
                if (D_00556574 != 1) {
                    return 0;
                }
                temp_7 = M2C_FIELD(arg0, void **, 0xFC);
                temp_3_2 = M2C_FIELD(temp_7, void **, 0x30);
                temp_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, s32, s8, void *), 0x174)(temp_7 + M2C_FIELD(temp_3_2, s16 *, 0x170), D_006270A0, arg1, temp_7);
                if (temp_2 != 0) {
                    temp_6 = M2C_FIELD(arg0, void **, 0xFC);
                    temp_3 = M2C_FIELD(temp_6, void **, 0x30);
                    return M2C_FIELD(temp_3, s32 (**)(void *, s32, void *), 0x184)(temp_6 + M2C_FIELD(temp_3, s16 *, 0x180), temp_2, temp_6);
                }
                goto block_12;
            }
            if (D_00556574 != 3) {
                return 0;
            }
            return func_00385FF0(D_005627C8, arg1 & 0xFF, arg1);
        }
        temp_5 = func_0027CBD8(arg0, arg1, arg1) & 0xFF;
        if (M2C_FIELD(arg0, s32 *, 0x110) == 1) {
            return func_00371E88(M2C_FIELD(arg0, s32 *, 0x100), temp_5);
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return 0;
    }
block_12:
    return 0;
}

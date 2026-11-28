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

M2C_UNK func_001F9EC8(void *, s32, s32, s32);       /* extern */
M2C_UNK func_002D2440(s32, s32, s32, s32);          /* extern */
s32 func_002D2818(s32, s32);                        /* extern */
M2C_UNK func_002F2098(void *);                      /* extern */
void *func_003192A0(s32, s32);                      /* extern */

void func_001A8248(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_17;
    s32 temp_18;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 var_7;
    void *temp_16;
    void *temp_2;
    void *temp_2_3;
    void *temp_7;

    temp_2 = func_003192A0(D_0055F9C0, arg2);
    if ((temp_2 != NULL) && (temp_7 = M2C_FIELD(temp_2, void **, 0x4C), temp_17 = M2C_FIELD(M2C_FIELD(temp_2, void **, 0x2C), s32 *, 0xB4), M2C_FIELD(temp_7, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, void *), 0x1C)(temp_2 + M2C_FIELD(temp_7, s16 *, 0x18), 0, 0, temp_7), func_002F2098(M2C_FIELD(temp_2, void **, 0x2C)), temp_16 = func_003192A0(D_0055F9C0, arg0), (temp_17 != 0)) && (temp_16 != NULL) && (temp_18 = M2C_FIELD(temp_16, s32 *, 0), (temp_18 == 1)) && (temp_2_2 = func_002D2818(M2C_FIELD(temp_16, s32 *, 0x2C), arg1), (temp_2_2 != -1))) {
        temp_2_3 = M2C_FIELD(temp_16, void **, 0x970);
        var_7 = 0;
        if (temp_2_3 != NULL) {
            temp_2_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_2_3, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
            if (temp_2_4 != 6) {
                var_7 = ((temp_2_4 ^ 9) == 0) ? 0 : temp_18;
            }
        }
        if (var_7 == 1) {
            func_001F9EC8(temp_16, temp_2_2, temp_17, var_7);
            return;
        }
        func_002D2440(M2C_FIELD(temp_16, s32 *, 0x2C), temp_2_2, temp_17, var_7);
    }
}

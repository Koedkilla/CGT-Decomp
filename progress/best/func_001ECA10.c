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

M2C_UNK func_001E6B00(void *, void *, s32);         /* extern */
s32 func_001F1508(void *);                          /* extern */
s32 func_002D2818(s32, s32);                        /* extern */

void func_001ECA10(void *arg0) {
    s32 temp_16;
    s32 var_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(arg0, s32 *, 0xF00) = (s32) (M2C_FIELD(arg0, s32 *, 0xF00) | 4);
    if ((M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0)) != NULL) && ((M2C_FIELD(arg0, s32 *, 0x970) == 0) || (func_001F1508(arg0) != 0))) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
        temp_4 = M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0)), void **, 0x20);
        var_5 = 0;
        if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
            var_5 = M2C_FIELD(temp_4, s32 *, 0xEC) == 0x10;
        }
        if (var_5 == 0) {
            temp_3_3 = M2C_FIELD(arg0, void **, 0x4C);
            temp_16 = func_002D2818(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0C), void **, 0x20), s32 *, 0xBC));
            func_001E6B00(arg0, M2C_FIELD(temp_3_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0xF0)), temp_16);
        }
    }
}

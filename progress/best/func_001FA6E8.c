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

s32 func_001F1508();                                /* extern */
M2C_UNK func_002D26F8(s32, s32, M2C_UNK);           /* extern */
s32 func_002D2818(s32, s32);                        /* extern */

void func_001FA6E8(void *arg0) {
    s32 temp_16;
    s32 temp_5;
    s32 var_2;
    void *temp_2;
    void *temp_4;

    if (func_001F1508() == 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0xA0C);
        temp_16 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_2 != NULL) {
            temp_4 = M2C_FIELD(temp_2, void **, 0x20);
            temp_5 = M2C_FIELD(temp_4, s32 *, 0xBC);
            if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
                var_2 = func_002D2818(temp_16, temp_5);
            } else {
                var_2 = func_002D2818(temp_16, temp_5);
            }
            if (var_2 >= 0) {
                func_002D26F8(temp_16, var_2, 0);
            }
        }
    }
}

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

s32 func_00242B70(void *);                          /* extern */

s32 func_001C68C8(void *arg0) {
    s32 temp_3_3;
    s32 var_2;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    var_2 = 0;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0xEC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xE8)) != 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
        temp_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0));
        temp_16 = M2C_FIELD(temp_2, void **, 0x20);
        var_2 = 0;
        if ((temp_16 != NULL) && ((func_00242B70(temp_2) == 1) || (temp_3_3 = M2C_FIELD(temp_16, s32 *, 0xEC), (temp_3_3 == 0x12)) || (temp_3_3 == 0x18) || (temp_3_3 == 9) || (temp_3_3 == 0x14) || ((var_2 = 0, (temp_3_3 == 0xE)) && (var_2 = 0, (M2C_FIELD(temp_2, s32 *, 0x5C) == 0x100))))) {
            var_2 = 1;
        }
    }
    return var_2;
}

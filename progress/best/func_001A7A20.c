/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

void *func_003192A0(s32, s32);                      /* extern */

s32 func_001A7A20(s32 arg0) {
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    var_2 = 0;
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
        temp_2_2 = M2C_FIELD(temp_3, void *(**)(void *, void *), 0xF4)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xF0), temp_2);
        if (temp_2_2 == NULL) {
            return 0;
        }
        var_2 = *M2C_FIELD(temp_2_2, s32 **, 0x20) == 5;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}

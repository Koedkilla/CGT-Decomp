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

s32 func_002426B8(void *);                          /* extern */
s32 func_00242928(void *);                          /* extern */

s32 func_001F8AE8(void *arg0) {
    s16 temp_5;
    s32 var_2;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_3, s16 *, 0xF0);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *, s16), 0xF4)(arg0 + temp_5, temp_5);
    var_2 = 0;
    if (temp_2 != NULL) {
        var_2 = 0;
        if (*M2C_FIELD(temp_2, s32 **, 0x20) == 5) {
            var_2 = 0;
            if (M2C_FIELD(temp_2, s32 *, 0x5C) == 2) {
                var_2 = 0;
                if (func_00242928(temp_2) != 0) {
                    var_2 = 0;
                    if (func_002426B8(temp_2) != 0) {
                        var_2 = 1;
                        if (M2C_FIELD(temp_2, u16 *, 0x8C) == 0) {
                            var_2 = 0;
                        }
                    }
                }
            }
        }
    }
    return var_2;
}

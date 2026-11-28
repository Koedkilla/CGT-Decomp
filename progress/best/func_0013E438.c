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

s32 func_003943C8(void *);                          /* extern */

s32 func_0013E438(void *arg0) {
    s32 temp_2;
    s32 var_2;
    void *temp_4;

    var_2 = 0;
    if (M2C_FIELD(arg0, void **, 0x10CC) != NULL) {
        temp_2 = func_003943C8(arg0 + 0x330);
        temp_4 = M2C_FIELD(arg0, void **, 0x10CC);
        var_2 = 1;
        if (M2C_FIELD(temp_4, u16 *, 0x22) != temp_2) {
            var_2 = 0;
            if (M2C_FIELD(temp_4, u16 *, 0x24) == temp_2) {
                var_2 = 1;
            }
        }
    }
    return var_2;
}

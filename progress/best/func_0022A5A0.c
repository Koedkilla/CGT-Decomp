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

M2C_UNK func_0013C5A0(s32);                         /* extern */
M2C_UNK func_003865C0(void *);                      /* extern */

void func_0022A5A0(s32 arg0) {
    s32 temp_2;
    s32 var_18;
    void **var_17;
    void *temp_16;

    var_17 = arg0 + 0x13A4;
    var_18 = 3;
    do {
        temp_16 = *var_17;
        var_18 -= 1;
        if (temp_16 != NULL) {
            temp_2 = M2C_FIELD(temp_16, s32 *, 0x28);
            if (temp_2 != 0) {
                func_0013C5A0(temp_2);
            }
            func_003865C0(temp_16);
            *var_17 = NULL;
        }
        var_17 += 4;
    } while (var_18 >= 0);
}

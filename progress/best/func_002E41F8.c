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

M2C_UNK func_004C7848(void *);                      /* extern */

void func_002E41F8(s8 *arg0) {
    s8 *var_5;
    void *temp_5;

    var_5 = arg0;
loop_1:
    if (var_5 != NULL) {
        if (*var_5 != 0x5C) {
            var_5 += 1;
            goto loop_1;
        }
    }
    temp_5 = var_5 + 1;
    if (temp_5 != (void *)1) {
        func_004C7848(temp_5);
    }
}

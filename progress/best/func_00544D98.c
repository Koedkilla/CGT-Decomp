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

M2C_UNK func_004BD8B8(s32, s32, void *);            /* extern */

void func_00544D98(s32 arg1, void **arg2) {
    s32 temp_4;
    s32 var_5;
    void *temp_6;
    void *var_3;

    temp_6 = *arg2;
    var_5 = arg1 - 1;
    if (temp_6 != NULL) {
        temp_4 = temp_6 - M2C_FIELD(temp_6, u8 *, -1);
        if (var_5 != 0xFFFFFFFF) {
            var_3 = temp_6;
            do {
                var_5 -= 1;
                var_3 += 0x130;
            } while (var_5 != 0xFFFFFFFF);
            *arg2 = var_3;
        }
        if (temp_4 != 0) {
            func_004BD8B8(temp_4, var_5, temp_6);
        }
        *arg2 = NULL;
    }
}

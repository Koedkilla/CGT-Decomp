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

M2C_UNK func_001C62C0(void *, s32, s32);            /* extern */
M2C_UNK func_001C6410(void *, s32, s32);            /* extern */
void *func_00317658(s32, s32, M2C_UNK);             /* extern */

void func_001C6B98(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_4;
    s32 var_16;
    void *var_16_2;
    void *var_4;

    var_16 = 0;
    temp_4 = D_0055F9C0;
    do {
        var_16_2 = func_00317658(temp_4, var_16 & 0xFF, 1);
        if (var_16_2 != NULL) {
            var_4 = var_16_2;
            do {
                if (arg2 != 0) {
                    func_001C6410(var_4, arg0, arg1);
                } else {
                    func_001C62C0(var_4, arg0, arg1);
                }
                var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
                var_4 = var_16_2;
            } while (var_16_2 != NULL);
        }
        var_16 += 1;
    } while (var_16 < 3);
}

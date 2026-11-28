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

M2C_UNK func_003AFEE8(s32, M2C_UNK (*)(void *, s32), s32); /* extern */

void func_003A6C38(void *arg0, M2C_UNK (*arg1)(void *, s32), s32 arg2) {
    s32 temp_4;
    void *var_16;
    void *var_4;

    var_16 = M2C_FIELD(arg0, void **, 0x160);
    if (var_16 != NULL) {
        var_4 = var_16;
        do {
            arg1(var_4, arg2);
            temp_4 = M2C_FIELD(var_16, s32 *, 0x40);
            if (temp_4 != 0) {
                func_003AFEE8(temp_4, arg1, arg2);
            }
            var_16 = M2C_FIELD(var_16, void **, 0x44);
            var_4 = var_16;
        } while (var_16 != NULL);
    }
}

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

M2C_UNK func_0032B548(s32);                         /* extern */

void func_002ED788(void *arg0) {
    s32 *temp_4;
    s32 var_2;
    s32 var_4;

    temp_4 = M2C_FIELD(arg0, s32 **, 0x1A0);
    var_2 = 0;
    if (temp_4 != NULL) {
        var_2 = *temp_4;
    }
    if (var_2 != 0) {
        if (temp_4 != NULL) {
            var_4 = *temp_4;
        } else {
            var_4 = 0;
        }
        func_0032B548(var_4);
    }
}

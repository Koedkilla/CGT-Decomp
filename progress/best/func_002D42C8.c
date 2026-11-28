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

M2C_UNK func_002D4368(void *, void *, s32);         /* extern */

void func_002D42C8(void *arg0) {
    s32 var_6;
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 0xB4);
    if (var_16 != NULL) {
        var_6 = M2C_FIELD(var_16, s32 *, 0x14);
loop_2:
        func_002D4368(arg0, var_16, (var_6 >> 0x15) & 1);
        var_16 = M2C_FIELD(var_16, void **, 0xF0);
        if (var_16 != NULL) {
            var_6 = M2C_FIELD(var_16, s32 *, 0x14);
            goto loop_2;
        }
    }
}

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

s32 func_001EC088(void *, s32);                     /* extern */
M2C_UNK func_001FAD18(void *, s32, s8);             /* extern */

void func_001F9650(void *arg0, s8 arg1) {
    s32 *var_16;
    s32 temp_2;
    s32 var_2;
    u32 var_18;

    var_18 = 0;
    var_16 = M2C_FIELD(arg0, s32 **, 0xA18);
    var_2 = *var_16;
loop_1:
    var_18 += 1;
    var_16 += 4;
    if (var_2 != 0) {
        temp_2 = func_001EC088(arg0, var_2);
        if (temp_2 != 0xE) {
            func_001FAD18(arg0, temp_2, arg1);
        }
    }
    if (var_18 < 0x28U) {
        var_2 = *var_16;
        goto loop_1;
    }
}

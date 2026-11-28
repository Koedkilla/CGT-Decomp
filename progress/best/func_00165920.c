/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_001656E8(s32);                         /* extern */
extern M2C_UNK func_00330398;

void func_00165920(s32 *arg0) {
    s32 *var_17;
    s32 *var_18;
    s32 temp_2;
    s32 temp_4;
    s32 var_16;

    var_18 = &func_00330398 + 0x3A0;
    var_17 = arg0;
    var_16 = 0;
    do {
        temp_2 = *var_17;
        temp_4 = var_16;
        var_16 += 1;
        var_17 += 4;
        *var_18 = temp_2;
        func_001656E8(temp_4);
        var_18 += 4;
    } while (var_16 < 4);
}

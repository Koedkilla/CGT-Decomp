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

M2C_UNK func_00437470(s32, s32);                    /* extern */
s32 func_00437B68(s32, s32);                        /* extern */
M2C_UNK func_00438018(s32, s32);                    /* extern */
extern M2C_UNK D_00569118;
extern M2C_UNK *D_00569164;

s32 func_00438118(s32 arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_20;
    s32 temp_2;
    s32 var_17;
    s32 var_19;

    var_19 = arg1;
    var_17 = arg0;
    temp_20 = var_19;
loop_3:
    if (var_19 > 0) {
        temp_2 = func_00437B68(var_17, var_19);
        if (temp_2 != 0) {
            temp_16 = temp_2 - var_17;
            D_00569164 = &D_00569118;
            func_00437470(var_17, temp_16);
            func_00438018(var_17, temp_16);
            var_17 = temp_2 + 7;
            var_19 = (var_19 - 7) - temp_16;
            goto loop_3;
        }
    }
    return temp_20 - var_19;
}

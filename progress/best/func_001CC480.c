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

s32 func_00242AD8(s32);                             /* extern */

s32 func_001CC480(void *arg0) {
    s32 *var_16;
    s32 *var_17;
    s32 temp_2;
    s32 temp_4;
    u32 var_18;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    temp_2 = M2C_FIELD(temp_3, s32 (**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0));
    if ((temp_2 != 0) && (func_00242AD8(temp_2) != 0)) {
        return temp_2;
    }
    var_17 = M2C_FIELD(arg0, s32 **, 0xA18);
    var_18 = 0;
    var_16 = var_17;
loop_4:
    temp_4 = *var_16;
    var_18 += 1;
    if (temp_4 != 0) {
        if (func_00242AD8(temp_4) != 0) {
            return *var_17;
        }
        goto block_8;
    }
block_8:
    var_16 += 4;
    var_17 += 4;
    if (var_18 >= 0x28U) {
        return 0;
    }
    goto loop_4;
}

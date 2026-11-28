/* machine draft (m2c), tried by autopilot */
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

s32 func_00347138(void *arg0, s32 arg1) {
    s32 var_2;
    s32 var_2_2;
    u32 var_3;
    void *var_4;

    var_4 = arg0;
    var_3 = 0;
loop_1:
    var_2 = 0;
    if (M2C_FIELD(var_4, f32 *, 0x1C) == 0.0f) {
        var_2 = 1;
    }
    var_3 += 1;
    if (var_2 == 0) {
        var_2_2 = var_3 < 0x18U;
        if (M2C_FIELD(var_4, s32 *, 0xBC) == arg1) {
            return 1;
        }
        goto block_7;
    }
    var_2_2 = var_3 < 0x18U;
block_7:
    var_4 += 0xC0;
    if (var_2_2 == 0) {
        return 0;
    }
    goto loop_1;
}

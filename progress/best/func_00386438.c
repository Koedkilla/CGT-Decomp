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

s32 func_00386438(void *arg1, u32 arg2, s32 arg3, f32 *arg4) {
    f32 var_f0;
    s32 temp_7;
    s32 var_10;
    u32 var_9;
    void *temp_4;

    temp_7 = arg3 & 0xFFFF;
    var_10 = 0;
    if (arg2 != 0) {
        if (M2C_FIELD(arg1, u16 *, 0) != temp_7) {
            var_9 = 1;
loop_6:
            if (var_9 < arg2) {
                temp_4 = (var_9 * 0x28) + arg1;
                if (M2C_FIELD(temp_4, u16 *, 0) != temp_7) {
                    var_9 += 1;
                    goto loop_6;
                }
                if (M2C_FIELD(temp_4, s32 *, 0x18) != 0) {
                    var_f0 = M2C_FIELD(temp_4, f32 *, 0x20);
                    goto block_12;
                }
            }
        } else if (M2C_FIELD(arg1, s32 *, 0x18) != 0) {
            var_f0 = M2C_FIELD(arg1, f32 *, 0x20);
block_12:
            var_10 = 1;
            *arg4 = var_f0;
        }
    }
    return var_10;
}

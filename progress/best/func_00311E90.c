/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

u32 func_00311E90(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_4;
    u32 temp_7;
    u32 var_3;

    temp_7 = M2C_FIELD(arg0, u32 *, 0x10);
    var_3 = (u32) (arg1 + 1) % temp_7;
    if (var_3 != arg1) {
        temp_4 = M2C_FIELD(arg0, s32 *, 4);
        if (M2C_FIELD(((var_3 * 0xF0) + temp_4), s32 *, 0x44) != arg2) {
loop_2:
            var_3 = (u32) (var_3 + 1) % temp_7;
            if (var_3 != arg1) {
                if (M2C_FIELD(((var_3 * 0xF0) + temp_4), s32 *, 0x44) != arg2) {
                    goto loop_2;
                }
            }
        }
    }
    return var_3;
}

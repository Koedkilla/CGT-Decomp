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

void *func_00311E08(void *arg0) {
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_3;
    u32 var_9;
    void *var_4;

    var_9 = 0;
    var_4 = M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg0, u32 *, 0xC) * 0xF0);
    if (M2C_FIELD(arg0, u32 *, 0x10) != 0) {
loop_1:
        if (M2C_FIELD(var_4, s32 *, 0x44) >= 0) {
            temp_2 = M2C_FIELD(arg0, u32 *, 0xC);
            temp_3 = M2C_FIELD(arg0, u32 *, 0x10);
            var_9 += 1;
            temp_2_2 = temp_2 + 1;
            M2C_FIELD(arg0, u32 *, 0xC) = temp_2_2;
            var_4 = M2C_FIELD(arg0, s32 *, 4) + (temp_2 * 0xF0);
            M2C_FIELD(arg0, u32 *, 0xC) = (u32) (temp_2_2 % temp_3);
            if (var_9 < temp_3) {
                goto loop_1;
            }
        }
    }
    return (var_9 >= (u32) M2C_FIELD(arg0, u32 *, 0x10)) ? NULL : var_4;
}

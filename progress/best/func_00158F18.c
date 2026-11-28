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

extern void *D_006285D0;

u32 func_00158F18(void *arg0, s32 arg1) {
    u32 temp_3;
    u32 var_6;
    void *var_4;

    temp_3 = M2C_FIELD(arg0, u32 *, 8);
    var_6 = 0;
    if (temp_3 != 0) {
        var_4 = D_006285D0;
loop_2:
        if (M2C_FIELD(var_4, s32 *, 0) != arg1) {
            var_6 += 1;
            goto block_9;
        }
        if ((!(M2C_FIELD(var_4, s32 *, 0x38) & 2) ? 0 : 1) != 1) {
            var_6 += 1;
block_9:
            var_4 += 0x7C;
            if (var_6 >= temp_3) {
                /* Duplicate return node #10. Try simplifying control flow for better match */
                return -1U;
            }
            goto loop_2;
        }
        return var_6;
    }
    return -1U;
}

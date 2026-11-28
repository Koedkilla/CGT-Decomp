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

s32 func_0019FA20(s32, M2C_UNK, s32 *);             /* extern */

s32 func_001B18E0(void *arg0, s32 arg1) {
    s32 *temp_6;
    s32 temp_5;
    u32 var_16;
    void *temp_2;

    temp_5 = arg1 * 0x50;
    temp_2 = temp_5 + M2C_FIELD(arg0, s32 *, 0x34);
    if (M2C_FIELD(temp_2, s32 *, 0x24) != 0) {
        var_16 = 0;
        if (M2C_FIELD(temp_2, s32 *, 0x10) != 0) {
loop_7:
            temp_6 = (var_16 * 4) + M2C_FIELD((temp_5 + M2C_FIELD(arg0, s32 *, 0x34)), s32 *, 0x24);
            var_16 += 1;
            if (func_0019FA20(*temp_6, 1, temp_6) != 1) {
                if (var_16 < (u32) M2C_FIELD((temp_5 + M2C_FIELD(arg0, s32 *, 0x34)), u32 *, 0x10)) {
                    goto loop_7;
                }
                goto block_11;
            }
            return 1;
        }
        goto block_11;
    }
block_11:
    return 0;
}

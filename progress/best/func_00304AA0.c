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

s32 func_00304850(void *, s32, s32);                /* extern */

s32 func_00304AA0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_18;
    s32 var_5;
    u32 var_16;
    void *temp_4;

    var_5 = arg1;
    var_16 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x10) != 0) {
        temp_18 = arg2 != 0;
        if (temp_18 != 0) {
loop_3:
            temp_4 = M2C_FIELD(arg0, s32 *, 8) + (var_16 * 0x60);
            if (!(M2C_FIELD(temp_4, s32 *, 4) & 0x20)) {
                var_5 = func_00304850(temp_4, var_5, M2C_FIELD(arg0, s32 *, 0));
            }
            var_16 += 1;
            if ((var_16 < (u32) M2C_FIELD(arg0, u32 *, 0x10)) && (temp_18 != 0)) {
                goto loop_3;
            }
        }
    }
    return var_5;
}

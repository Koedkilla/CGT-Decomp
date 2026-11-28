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

s32 func_004C60F8(s32);                             /* extern */

s32 func_003FAE58(void *arg0, s32 arg1) {
    s32 temp_6;
    s32 var_4;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0);
    temp_6 = func_004C60F8(arg1);
    var_4 = 0;
    if (M2C_FIELD(temp_5, u16 *, 6) != 0) {
loop_2:
        if (M2C_FIELD(((var_4 * 0x1C) + M2C_FIELD(arg0, s32 *, 4)), s32 *, 0x18) != temp_6) {
            var_4 += 1;
            if (var_4 >= (s32) M2C_FIELD(temp_5, u16 *, 6)) {
                goto block_7;
            }
            goto loop_2;
        }
        return var_4;
    }
block_7:
    return -1;
}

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

s32 func_00406EB0(s32);                             /* extern */
s32 func_00408DC0(s32, s32, M2C_UNK, M2C_UNK);      /* extern */

s32 func_002F6408(void *arg0, s32 arg1) {
    s32 temp_18;
    s32 temp_2;
    s32 var_2;
    u32 var_16;

    var_16 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x2A4) != 0) {
        var_2 = 0 * 4;
loop_2:
        temp_18 = M2C_FIELD((arg0 + var_2), s32 *, 0x2AC);
        if (temp_18 == 1) {
            temp_2 = func_00406EB0(M2C_FIELD(arg0, s32 *, 0x2A8) + (var_16 * 0x5D0));
            if ((temp_2 != 0) && (func_00408DC0(temp_2, arg1, 0, 0) == temp_18)) {
                return 1;
            }
        }
        var_16 += 1;
        var_2 = var_16 * 4;
        if (var_16 >= (u32) M2C_FIELD(arg0, u32 *, 0x2A4)) {
            goto block_7;
        }
        goto loop_2;
    }
block_7:
    return 0;
}

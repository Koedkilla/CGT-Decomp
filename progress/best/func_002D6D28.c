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

M2C_UNK func_002D5FA8(s32);                         /* extern */
s32 func_004BD878(s32);                             /* extern */

void func_002D6D28(s32 *arg0, u32 arg1) {
    s32 temp_2;
    s32 var_16;
    s32 var_17;
    u32 var_5;
    void *temp_2_2;

    var_17 = arg1 - 1;
    temp_2 = func_004BD878(arg1 * 0x150);
    var_16 = temp_2;
    if (arg1 != 0) {
        do {
            var_17 -= 1;
            func_002D5FA8(var_16);
            var_16 += 0x150;
        } while (var_17 != -1);
    }
    *arg0 = temp_2;
    var_5 = 0;
    if (arg1 != 0) {
        temp_2_2 = arg0 + 0x10;
        do {
            var_5 += 1;
            M2C_FIELD(temp_2_2, s32 *, 0x3C0) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x3C0) + 1);
        } while (var_5 < arg1);
    }
}

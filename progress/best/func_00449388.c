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

s64 func_00297150(s32, s32, s32, M2C_UNK);          /* extern */
M2C_UNK func_00448EC8(void *);                      /* extern */
s32 func_00449460(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00449798(void *);                      /* extern */

s32 func_00449388(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 var_18;
    s32 var_3;
    s64 var_19;

    var_18 = 1;
    var_19 = 0;
loop_1:
    if (var_18 >= 0) {
        var_19 = (s64) (func_00297150(M2C_FIELD(arg0, s32 *, 0x4A8), arg1, arg2, 0) << 0x20) >> 0x20;
        var_18 -= 1;
        if (var_19 <= 0) {
            var_3 = var_19 < 1;
            if (var_18 >= 0) {
                func_00449798(arg0);
                temp_2 = func_00449460(arg0, 0, 0, 2, 0);
                if (temp_2 != 0) {
                    func_00448EC8(arg0);
                    return temp_2;
                }
                goto loop_1;
            }
            goto block_7;
        }
    }
    var_3 = var_19 < 1;
block_7:
    return (var_3 == 0) ? 0 : 3;
}

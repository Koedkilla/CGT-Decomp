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

s32 func_00360F30(s32, s32);                        /* extern */
s32 func_00361080(s32, s32);                        /* extern */
extern s32 D_0055F9D0;

s32 func_003269A0(void *arg1, s32 arg2) {
    s32 var_16;
    s32 var_5;

    if (M2C_FIELD(arg1, s32 *, 0x10) & 0x20) {
        var_5 = M2C_FIELD(arg1, s32 *, 0x18);
        var_16 = 0;
        if (arg2 > 0) {
loop_3:
            var_5 = func_00361080(D_0055F9D0, var_5);
            var_16 += 1;
            if (var_5 != -1) {
                if (var_16 >= arg2) {
                    goto block_5;
                }
                goto loop_3;
            }
            return func_00360F30(D_0055F9D0, M2C_FIELD(arg1, s32 *, 0x18));
        }
block_5:
        return func_00360F30(D_0055F9D0, var_5);
    }
    return M2C_FIELD(arg1, s32 *, 0x18) + (arg2 * 0x10);
}

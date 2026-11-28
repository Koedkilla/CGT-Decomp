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

s32 func_004C7138(void *, M2C_UNK *, M2C_UNK);      /* extern */
extern M2C_UNK D_0060DC20;
extern M2C_UNK D_007A7410;

s32 func_0042AAD8(void *arg0, s32 arg1, void *arg2, s32 *arg3) {
    s32 var_2;

    var_2 = 1;
    if (arg1 >= 7) {
        var_2 = 1;
        if (func_004C7138(arg2 + 4, &D_007A7410, 4) == 0) {
            var_2 = 1;
            if (M2C_FIELD(arg2, u16 *, 2) == M2C_FIELD(&D_007A7410, u16 *, -2)) {
                var_2 = 1;
                if (func_004C7138(arg0, &D_0060DC20, 3) == 0) {
                    var_2 = 0;
                    *arg3 = (M2C_FIELD(arg0, s8 *, 3) << 0x18) | ((M2C_FIELD(arg0, s8 *, 4) << 0x10) & 0xFF0000) | (M2C_FIELD(arg0, u8 *, 5) << 8) | M2C_FIELD(arg0, u8 *, 6);
                }
            }
        }
    }
    return var_2;
}

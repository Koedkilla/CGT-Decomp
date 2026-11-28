/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

void *func_003192A0(s32, s32);                      /* extern */
s32 func_0053F4F0(void *);                          /* extern */

s32 func_001A9AB8(s32 arg0) {
    s32 temp_17;
    void *var_16;

    var_16 = func_003192A0(D_0055F9C0, arg0);
    temp_17 = M2C_FIELD(var_16, s32 *, 0);
    if (temp_17 == 0) {
        if (temp_17 >= func_0053F4F0(var_16)) {
            var_16 = NULL;
        } else {
            var_16 = *M2C_FIELD(var_16, void ***, 0x7DC);
        }
    }
    if (var_16 != NULL) {
        return (M2C_FIELD(var_16, u16 *, 0x88) + M2C_FIELD(var_16, s32 *, 0x54)) == 0;
    }
    return 0;
}

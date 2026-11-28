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

M2C_UNK func_003BF628();                            /* extern */
s32 func_003C8158(void *);                          /* extern */

void func_003C0F88(void *arg0, f32 *arg1, f32 *arg2) {
    void *var_16;

    *arg1 = 0.0f;
    *arg2 = 0.0f;
    if (((u32) M2C_FIELD(arg0, u32 *, 0x1C) >> 8) & 1) {
        *arg1 = M2C_FIELD(arg0, f32 *, 0x24);
        *arg2 = M2C_FIELD(arg0, f32 *, 0x28);
        var_16 = M2C_FIELD(arg0, void **, 8);
loop_7:
        if ((var_16 != NULL) && !(((u32) M2C_FIELD(var_16, u32 *, 0x1C) >> 7) & 1)) {
            if (func_003C8158(var_16) == 1) {
                *arg1 += M2C_FIELD(var_16, f32 *, 0x24);
                *arg2 += M2C_FIELD(var_16, f32 *, 0x28);
                var_16 = M2C_FIELD(var_16, void **, 8);
                goto loop_7;
            }
        }
        return;
    }
    func_003BF628();
}

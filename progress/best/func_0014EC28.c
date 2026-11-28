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

M2C_UNK func_0014EE88(void *, s32);                 /* extern */
extern s32 D_00551F30;

void func_0014EC28(void *arg0, s32 arg1) {
    s32 var_16;
    s32 var_5;

    var_16 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x10) != 0) {
        var_5 = 0;
        do {
            func_0014EE88(arg0, var_5);
            var_16 += 1;
            D_00551F30 = arg1;
            var_5 = var_16;
        } while (var_16 < (s32) M2C_FIELD(arg0, u16 *, 0x10));
    }
}

/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_0014EE88(void *, s32);                     /* extern */
s32 func_00171B18();                                /* extern */
extern s32 D_006262C8;
extern s32 D_00627080;

void func_0014EE28(void *arg0) {
    s32 var_5;

    if (D_006262C8 != 0) {
        if (func_00171B18() == 0) {
            var_5 = M2C_FIELD(arg0, s32 *, 0xC);
        } else {
            goto block_4;
        }
    } else {
block_4:
        var_5 = 0;
    }
    D_00627080 = func_0014EE88(arg0, var_5) + 0x4E0;
}

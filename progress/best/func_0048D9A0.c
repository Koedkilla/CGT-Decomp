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

extern f32 D_0056D1CC;

void func_0048D9A0(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 var_3;
    void *var_4;

    var_4 = arg0 + 0x420;
    var_3 = 0;
loop_1:
    var_3 += 1;
    if (M2C_FIELD(var_4, f32 *, 0xC) == 0.0f) {
        M2C_FIELD(var_4, f32 *, 0xC) = (f32) (1.0f / fparg0);
        M2C_FIELD(var_4, f32 *, 4) = (f32) (fparg1 * D_0056D1CC);
        M2C_FIELD(var_4, f32 *, 0) = 0.0f;
        M2C_FIELD(var_4, f32 *, 8) = (f32) (fparg2 * D_0056D1CC);
        return;
    }
    var_4 += 0x10;
    if (var_3 >= 4) {
        return;
    }
    goto loop_1;
}

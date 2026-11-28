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

M2C_UNK func_0048D978();                            /* extern */

void func_0048DA18(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f1;
    s32 var_2;
    void *var_4;

    M2C_FIELD(arg0, s32 *, 0x59C) = (s32) (M2C_FIELD(arg0, s32 *, 0x59C) | 8);
    if (!(M2C_FIELD(arg0, s32 *, 0x5A0) & 8)) {
        func_0048D978();
        return;
    }
    var_4 = arg0 + 0x420;
    var_2 = 3;
    do {
        temp_f0 = M2C_FIELD(var_4, f32 *, 0xC);
        if (temp_f0 > 0.0f) {
            temp_f1 = M2C_FIELD(var_4, f32 *, 0) + (fparg0 * temp_f0);
            M2C_FIELD(var_4, f32 *, 0) = temp_f1;
            if (temp_f1 > 1.0f) {
                M2C_FIELD(var_4, f32 *, 0xC) = 0.0f;
            }
        }
        var_2 -= 1;
        var_4 += 0x10;
    } while (var_2 >= 0);
}

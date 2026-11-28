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

M2C_UNK func_00429448(void *, s32, void *, f32);    /* extern */
extern s32 D_00551D5C;
extern M2C_UNK D_00551D60;
extern s32 D_00552E4C;
extern void *D_0055F980;

void func_0014DF18(void *arg0, s32 arg1, f32 fparg0) {
    f32 var_f0;
    f32 var_f12;
    s32 var_2;

    var_f12 = fparg0;
    if ((D_00551D5C != 0) && (arg1 < 0xA)) {
        if ((!(M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1) || (D_00552E4C == 6) || (D_00552E4C == 9) || (D_00552E4C == 8)) && (arg1 != -1)) {
            var_f0 = 1.0f;
            if ((var_f12 > 1.0f) || (var_f0 = 0.0f, var_2 = (u32) arg1 < 0xAU, (var_f12 < 0.0f))) {
                var_f12 = var_f0;
                var_2 = (u32) arg1 < 0xAU;
            }
            if (var_2 != 0) {
                func_00429448((arg1 * 0x2C) + &D_00551D60, M2C_FIELD(arg0, s32 *, 0x42C), arg0, var_f12);
            }
        }
    }
}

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

M2C_UNK func_003C8BA0(void *, M2C_UNK, f32, f32, f32, f32); /* extern */

void func_0026C9A0(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_16;

    var_16 = 0;
    temp_f20 = M2C_FIELD(arg0, f32 *, 0x2C);
    temp_2 = M2C_FIELD(arg0, s32 *, 0x58);
    temp_f21 = fparg1 + ((fparg3 - ((f32) temp_2 * (temp_f20 + 3.0f))) * 0.5f);
    if (temp_2 > 0) {
        do {
            temp_2_2 = M2C_FIELD(arg0, s32 *, 0x5C);
            if ((temp_2_2 == -1) || (var_16 == temp_2_2)) {
                func_003C8BA0(arg0, 0, fparg0, temp_f21 + ((f32) var_16 * (temp_f20 + 3.0f)), fparg2, temp_f20);
            } else {
                func_003C8BA0(arg0, 1, fparg0, temp_f21 + ((f32) var_16 * (temp_f20 + 3.0f)), fparg2, temp_f20);
            }
            var_16 += 1;
        } while (var_16 < M2C_FIELD(arg0, s32 *, 0x58));
    }
}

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

s32 func_0028DD88(f32);                             /* extern */
M2C_UNK func_003A0610(void *, M2C_UNK);             /* extern */
f32 func_003A8130(void *, f32);                     /* extern */
M2C_UNK func_003A9108(void *, void *, f32, f32);    /* extern */
extern M2C_UNK D_006532C0;

void func_003A7F10(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f21;
    f32 var_f12;
    f32 var_f22;
    f32 var_f23;
    s32 temp_17;
    u32 var_16;

    var_f23 = M2C_FIELD(arg0, f32 *, 0x3C8) * 5.0f;
    if (var_f23 > 1.0f) {
        var_f23 = 1.0f;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x2E8) == 0) && (M2C_FIELD(arg0, s32 *, 0x3DC) != 0)) {
        M2C_FIELD(arg0, f32 *, 0x2E0) = (f32) (M2C_FIELD(arg0, f32 *, 0x3E0) * M2C_FIELD(arg0, f32 *, 0x2DC));
    }
    func_003A9108(arg0, &D_006532C0 + 4, var_f23, fparg0);
    temp_17 = func_0028DD88(fparg0 * 100.0f) + 1;
    if (temp_17 >= 0) {
        var_f12 = (f32) temp_17;
    } else {
        var_f12 = 2.0f * (f32) ((temp_17 & 1) | ((u32) temp_17 >> 1));
    }
    temp_f21 = fparg0 / var_f12;
    var_f22 = 0.0f;
    var_16 = 0;
    if (temp_17 != 0) {
        do {
            var_16 += 1;
            var_f22 += func_003A8130(arg0, temp_f21) * temp_f21;
        } while (var_16 < (u32) temp_17);
    }
    M2C_FIELD(arg0, f32 *, 0x3C8) = (f32) (var_f22 / fparg0);
    temp_f1 = (M2C_FIELD(arg0, f32 *, 0x3D8) + (fparg0 * 4.0f)) - (f32) M2C_ERROR(/* Read from unset register $f7 */);
    M2C_FIELD(arg0, f32 *, 0x3D8) = temp_f1;
    temp_f0 = (temp_f1 * 3.0f) - (f32) M2C_ERROR(/* Read from unset register $f7 */);
    M2C_FIELD(arg0, f32 *, 0x3D4) = (f32) (((temp_f0 * (1.0f - temp_f0) * (0.5f - temp_f0)) + (temp_f1 * (1.0f - temp_f1) * (0.5f - temp_f1))) * ((M2C_FIELD(arg0, f32 *, 0x2B4) + 0.1f) * (var_f23 * 0.2f)));
    func_003A0610(arg0, 0x3F733333);
}

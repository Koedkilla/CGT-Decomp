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

M2C_UNK func_003F6B28(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_003F7980(s32, M2C_UNK, M2C_UNK, f32, M2C_UNK); /* extern */
extern s32 D_006233CC;
extern M2C_UNK D_00833640;

void func_001AD4E8(void) {
    f32 sp0;
    f32 sp4;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 var_f20;
    s32 temp_18;
    s32 var_16;
    s32 var_2;
    s32 var_5;

    var_16 = 0x80FFFFFF;
    temp_f21 = M2C_FIELD(M2C_FIELD(&D_00833640, void **, 4), f32 *, 0x14);
    if (temp_f21 != 0.0f) {
        var_f20 = 1.0f;
        if (temp_f21 < 1.0f) {
            temp_18 = M2C_FIELD(&D_00833640, s32 *, 0x1C) & 0x10000;
            temp_f23 = (f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 0) + ((f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 8) * 0.5f);
            temp_f22 = (f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 4) + ((f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 0xC) * 0.5f);
            do {
                sp0 = temp_f23;
                sp4 = temp_f22;
                M2C_ERROR(/* unknown instruction: mula.s $f1, $f3 */);
                M2C_ERROR(/* unknown instruction: msuba.s $f4, $f5 */);
                M2C_ERROR(/* unknown instruction: madda.s $f4, $f5 */);
                M2C_ERROR(/* unknown instruction: msuba.s $f1, $f3 */);
                M2C_ERROR(/* unknown instruction: msub.s $f1, $f4, $f0 */);
                M2C_ERROR(/* unknown instruction: mula.s $f1, $f3 */);
                M2C_ERROR(/* unknown instruction: madda.s $f24, $f4 */);
                M2C_ERROR(/* unknown instruction: madda.s $f25, $f31 */);
                M2C_ERROR(/* unknown instruction: madda.s $f24, $f30 */);
                sp0 = temp_f23 - (M2C_ERROR(/* unknown instruction: madd.s $f0, $f25, $f29 */) * 30.0f);
                M2C_ERROR(/* unknown instruction: mula.s $f1, $f0 */);
                M2C_ERROR(/* unknown instruction: msuba.s $f3, $f5 */);
                M2C_ERROR(/* unknown instruction: madda.s $f3, $f5 */);
                M2C_ERROR(/* unknown instruction: msuba.s $f1, $f0 */);
                M2C_ERROR(/* unknown instruction: msub.s $f1, $f3, $f4 */);
                M2C_ERROR(/* unknown instruction: mula.s $f1, $f5 */);
                M2C_ERROR(/* unknown instruction: madda.s $f24, $f2 */);
                M2C_ERROR(/* unknown instruction: madda.s $f25, $f31 */);
                M2C_ERROR(/* unknown instruction: madda.s $f24, $f30 */);
                var_5 = 0xFF;
                sp4 = temp_f22 - (M2C_ERROR(/* unknown instruction: madd.s $f0, $f25, $f29 */) * 30.0f);
                if (temp_f21 < (var_f20 - 0.0625f)) {
                    var_2 = 0xC2255E2C & 0xFF;
                    if (temp_18 != 0) {
                        var_5 = var_2;
                        var_2 = 0xFF;
                    }
                    var_16 = ((M2C_BITWISE(s32, ((1.0f - var_f20) * 114.0f)) + 0x4D) & 0xFF) | (var_2 << 8) | (var_5 << 0x10) | 0x64000000;
                }
                var_f20 -= 0.0625f;
                func_003F6B28(D_006233CC, var_16, 0);
                func_003F7980(D_006233CC, 0xE, M2C_ERROR(/* Read from unset register $f2 */), sp0, 0);
            } while (temp_f21 < var_f20);
        }
        func_003F6B28(D_006233CC, 0x80FFFFFF, 0);
    }
}

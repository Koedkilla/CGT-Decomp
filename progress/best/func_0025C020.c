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

M2C_UNK func_003D5688(void *, s32, f32, f32, f32, f32); /* extern */
s32 func_004C4B40(s32, M2C_UNK, M2C_UNK);           /* extern */
extern s32 D_00552E58;
extern void *D_0055F988;
extern s32 D_0055F98C;
extern void *D_0055F9CC;
extern void *D_00563EB0;

void func_0025C020(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    M2C_UNK32 temp_f20;
    M2C_UNK32 temp_f21;
    M2C_UNK32 temp_f22;
    f32 temp_f23;
    f32 var_f5;
    s32 temp_17;
    s32 temp_19;
    s32 temp_2;
    void *temp_2_2;

    temp_19 = arg1 & 0xFF;
    if ((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x5C)) >= 0x3E9U) {
        M2C_FIELD(arg0, s32 *, 0x60) = 1;
        M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
    }
    if (func_004C4B40(D_0055F98C, 0x3E8, 0x64) >= 0) {

    }
    M2C_ERROR(/* unknown instruction: mula.s $f7, $f4 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f2, $f1 */);
    M2C_ERROR(/* unknown instruction: madda.s $f2, $f1 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f7, $f4 */);
    M2C_ERROR(/* unknown instruction: msub.s $f7, $f2, $f0 */);
    M2C_ERROR(/* unknown instruction: mula.s $f7, $f5 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f3 */);
    M2C_ERROR(/* unknown instruction: madda.s $f25, $f2 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f1 */);
    var_f5 = M2C_ERROR(/* unknown instruction: madd.s $f4, $f25, $f0 */) + 0.4f;
    if (var_f5 > 1.0f) {
        var_f5 = 1.0f;
    }
    temp_17 = M2C_FIELD(D_00563EB0, s32 *, 8);
    M2C_FIELD(D_00563EB0, s32 *, 8) = 1;
    temp_f23 = M2C_FIELD(D_00563EB0, f32 *, 0x18);
    M2C_FIELD(D_00563EB0, f32 *, 0x18) = var_f5;
    temp_f20 = M2C_FIELD(D_00563EB0, M2C_UNK32 *, 0xC);
    M2C_FIELD(D_00563EB0, M2C_UNK32 *, 0xC) = 0;
    temp_f22 = M2C_FIELD(D_00563EB0, M2C_UNK32 *, 0x10);
    M2C_FIELD(D_00563EB0, M2C_UNK32 *, 0x10) = 0;
    temp_f21 = M2C_FIELD(D_00563EB0, M2C_UNK32 *, 0x14);
    M2C_FIELD(D_00563EB0, M2C_UNK32 *, 0x14) = 0;
    func_003D5688(arg0, temp_19, fparg0 + 1.0f, fparg1 + 1.0f, fparg2, fparg3);
    M2C_FIELD(D_00563EB0, M2C_UNK32 *, 0xC) = temp_f20;
    M2C_FIELD(D_00563EB0, M2C_UNK32 *, 0x10) = temp_f22;
    M2C_FIELD(D_00563EB0, M2C_UNK32 *, 0x14) = temp_f21;
    func_003D5688(arg0, temp_19, fparg0, fparg1, fparg2, fparg3);
    M2C_FIELD(D_00563EB0, f32 *, 0x18) = temp_f23;
    M2C_FIELD(D_00563EB0, s32 *, 8) = temp_17;
    temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x3EC);
    if (temp_2 < 0x1A) {
        if ((temp_2 >= 0x17) && (M2C_FIELD(arg0, s32 *, 0x60) != 0)) {
            M2C_FIELD(arg0, s32 *, 0x60) = 0;
            temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0xF0), D_00552E58, 0x710, 0, D_0055F9CC);
        }
    }
}

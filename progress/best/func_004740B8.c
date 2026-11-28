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

M2C_UNK func_00473FB0(s32, void *, f32, f32, f32);  /* extern */
extern M2C_UNK D_007AA6A0;

void func_004740B8(s32 arg0, void *arg1, f32 fparg0, f32 fparg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f22;
    f32 var_2;
    f32 var_f0;
    f32 var_f12;
    f32 var_f12_2;
    f32 var_f13;
    f32 var_f13_2;
    f32 var_f21;
    f32 var_f21_2;
    f32 var_f21_3;
    s32 temp_2;
    s32 temp_2_2;

    if ((M2C_FIELD(&D_007AA6A0, s32 *, 0x305F0) != 0) && (temp_f0 = fparg0 * fparg1, var_f13 = M2C_FIELD(arg1, f32 *, 0xC), var_f12 = var_f13 + temp_f0, temp_f22 = 1.0f / fparg1, (var_f12 != var_f13))) {
        temp_2 = M2C_FIELD(arg1, s32 *, 4);
        var_f21 = var_f12;
        if (temp_2 == 0) {
            if (var_f21 >= 1.0f) {
                var_2 = temp_f0;
                goto block_9;
            }
            var_f0 = 0.0f;
            if (!(var_f21 < 0.0f)) {
                M2C_FIELD(arg1, f32 *, 0xC) = var_f21;
            } else {
                var_2 = 1.0f;
block_9:
                var_f0 = var_f21 - (f32) var_2;
                M2C_FIELD(arg1, f32 *, 0xC) = var_f0;
            }
        } else {
            if (var_f12 > 1.0f) {
                var_f12 = 1.0f;
            } else if (var_f12 < 0.0f) {
                var_f12 = 0.0f;
            }
            var_f0 = (f32) temp_2;
            M2C_FIELD(arg1, f32 *, 0xC) = var_f12;
            var_f13 *= var_f0;
            var_f21 = var_f12 * var_f0;
        }
        if (M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 4) == 0) {
            temp_2_2 = M2C_FIELD(arg1, s32 *, 4);
            if (var_f13 < var_f21) {
                if (temp_2_2 != 0) {
                    temp_f0_2 = (f32) var_f0;
                    var_f21 -= temp_f0_2;
                    var_f13 -= temp_f0_2;
                }
                var_f12_2 = var_f13;
                if (var_f21 >= 1.0f) {
                    func_00473FB0(arg0, arg1, var_f12_2, 1.0f, temp_f22);
                    if (M2C_FIELD(arg1, s32 *, 4) != 0) {
                        var_f21_2 = var_f21 - 1.0f;
                        if (var_f21_2 >= 1.0f) {
                            do {
                                var_f21_2 -= 1.0f;
                                func_00473FB0(arg0, arg1, 0.0f, 1.0f, temp_f22);
                            } while (var_f21_2 >= 1.0f);
                        }
                        var_f12_2 = 0.0f;
                        var_f13_2 = var_f21_2;
                        goto block_34;
                    }
                } else {
                    var_f13_2 = var_f21;
                    goto block_34;
                }
            } else {
                if (temp_2_2 != 0) {
                    temp_f0_3 = (f32) (M2C_BITWISE(s32, var_f0) - 1);
                    var_f21 -= temp_f0_3;
                    var_f13 -= temp_f0_3;
                }
                if (var_f21 < 0.0f) {
                    func_00473FB0(arg0, arg1, 0.0f, var_f13, temp_f22);
                    if (M2C_FIELD(arg1, s32 *, 4) != 0) {
                        var_f21_3 = var_f21 + 1.0f;
                        if (var_f21_3 < 0.0f) {
                            do {
                                var_f21_3 += 1.0f;
                                func_00473FB0(arg0, arg1, 0.0f, 1.0f, temp_f22);
                            } while (var_f21_3 < 0.0f);
                        }
                        var_f13_2 = 1.0f;
                        var_f12_2 = var_f21_3;
block_34:
                        func_00473FB0(arg0, arg1, var_f12_2, var_f13_2, temp_f22);
                    }
                } else {
                    func_00473FB0(arg0, arg1, var_f21, var_f13, temp_f22);
                }
            }
        }
    }
}

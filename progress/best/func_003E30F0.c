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

M2C_UNK func_003E2E30(void *, s32, s32 *);          /* extern */
M2C_UNK func_003E2FA8(void *, void *);              /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
s32 func_004C6338(s32);                             /* extern */
void *func_0054D0E0(void *, s32, s32);              /* extern */
void *func_0054D0E8(s32, M2C_UNK);                  /* extern */
M2C_UNK func_0054D140(void *, void *);              /* extern */

void *func_003E30F0(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4, s32 *arg5, f32 fparg0) {
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f1;
    f32 var_f1_10;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f1_4;
    f32 var_f1_5;
    f32 var_f1_6;
    f32 var_f1_7;
    f32 var_f1_8;
    f32 var_f1_9;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_13;
    s32 var_2_14;
    s32 var_2_15;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s32 var_30;
    s32 var_3;
    s32 var_4;
    s32 var_5;
    s32 var_6;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *var_16;
    void *var_16_2;
    void *var_17;
    void *var_2;

    var_30 = 0;
    if (arg4 != 0) {
        var_30 = func_004C6338(arg4);
    } else if (arg5 != NULL) {
        var_30 = *arg5;
    }
    var_17 = M2C_FIELD(arg0, void **, 8);
    if (var_17 != NULL) {
        var_16 = M2C_FIELD(var_17, void **, 8);
loop_6:
        var_6 = 0;
        var_f1 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(var_16, f32 *, 0x14);
        temp_3 = var_16 + 0x14;
        if (var_f1 < 0.0f) {
            var_f1 = -var_f1;
        }
        var_2_2 = 1;
        if (!(var_f1 <= 0.0000076f)) {
            var_2_2 = 0;
        }
        if (var_2_2 != 0) {
            var_f1_2 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_3, f32 *, 4);
            if (var_f1_2 < 0.0f) {
                var_f1_2 = -var_f1_2;
            }
            var_2_3 = 1;
            if (!(var_f1_2 <= 0.0000076f)) {
                var_2_3 = 0;
            }
            if (var_2_3 != 0) {
                var_f1_3 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_3, f32 *, 8);
                if (var_f1_3 < 0.0f) {
                    var_f1_3 = -var_f1_3;
                }
                var_2_4 = 1;
                if (!(var_f1_3 <= 0.0000076f)) {
                    var_2_4 = 0;
                }
                if (var_2_4 != 0) {
                    var_f0 = M2C_FIELD(arg1, f32 *, 0xC) - M2C_FIELD(temp_3, f32 *, 0xC);
                    if (var_f0 < 0.0f) {
                        var_f0 = -var_f0;
                    }
                    var_2_5 = 1;
                    if (!(var_f0 <= 0.0000076f)) {
                        var_2_5 = 0;
                    }
                    var_6 = var_2_5;
                }
            }
        }
        var_5 = 0;
        var_f1_4 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(var_16, f32 *, 0);
        var_3 = 0;
        if (var_f1_4 < 0.0f) {
            var_f1_4 = -var_f1_4;
        }
        var_2_6 = 1;
        if (!(var_f1_4 <= 0.0000076f)) {
            var_2_6 = 0;
        }
        if (var_2_6 != 0) {
            var_f1_5 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(var_16, f32 *, 4);
            if (var_f1_5 < 0.0f) {
                var_f1_5 = -var_f1_5;
            }
            var_2_7 = 1;
            if (!(var_f1_5 <= 0.0000076f)) {
                var_2_7 = 0;
            }
            if (var_2_7 != 0) {
                var_f1_6 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(var_16, f32 *, 8);
                if (var_f1_6 < 0.0f) {
                    var_f1_6 = -var_f1_6;
                }
                var_2_8 = 1;
                if (!(var_f1_6 <= 0.0000076f)) {
                    var_2_8 = 0;
                }
                if (var_2_8 != 0) {
                    var_f1_7 = M2C_FIELD(arg2, f32 *, 0xC) - M2C_FIELD(var_16, f32 *, 0xC);
                    if (var_f1_7 < 0.0f) {
                        var_f1_7 = -var_f1_7;
                    }
                    var_2_9 = 1;
                    if (!(var_f1_7 <= 0.0000076f)) {
                        var_2_9 = 0;
                    }
                    var_3 = var_2_9;
                }
            }
        }
        var_2_10 = 1;
        if (var_3 != 0) {
            if (!(fabsf(M2C_FIELD(var_16, f32 *, 0x24) - fparg0) < 0.0000076f)) {
                var_2_10 = 0;
            }
            var_5 = var_2_10;
        }
        temp_3_2 = var_16 + 0x2C;
        var_f1_8 = M2C_FIELD(arg3, f32 *, 0) - M2C_FIELD(var_16, f32 *, 0x2C);
        var_4 = 0;
        if (var_f1_8 < 0.0f) {
            var_f1_8 = -var_f1_8;
        }
        var_2_11 = 1;
        if (!(var_f1_8 <= 0.0000076f)) {
            var_2_11 = 0;
        }
        if (var_2_11 != 0) {
            var_f1_9 = M2C_FIELD(arg3, f32 *, 4) - M2C_FIELD(temp_3_2, f32 *, 4);
            if (var_f1_9 < 0.0f) {
                var_f1_9 = -var_f1_9;
            }
            var_2_12 = 1;
            if (!(var_f1_9 <= 0.0000076f)) {
                var_2_12 = 0;
            }
            if (var_2_12 != 0) {
                var_f1_10 = M2C_FIELD(arg3, f32 *, 8) - M2C_FIELD(temp_3_2, f32 *, 8);
                if (var_f1_10 < 0.0f) {
                    var_f1_10 = -var_f1_10;
                }
                var_2_13 = 1;
                if (!(var_f1_10 <= 0.0000076f)) {
                    var_2_13 = 0;
                }
                if (var_2_13 != 0) {
                    var_f0_2 = M2C_FIELD(arg3, f32 *, 0xC) - M2C_FIELD(temp_3_2, f32 *, 0xC);
                    if (var_f0_2 < 0.0f) {
                        var_f0_2 = -var_f0_2;
                    }
                    var_2_14 = 1;
                    if (!(var_f0_2 <= 0.0000076f)) {
                        var_2_14 = 0;
                    }
                    var_4 = var_2_14;
                }
            }
        }
        var_2_15 = 1;
        if ((arg4 != 0) || (arg5 != NULL)) {
            var_2_15 = var_30 == M2C_FIELD(var_16, s32 *, 0x10);
        }
        if ((var_6 == 0) || (var_5 == 0) || (var_4 == 0) || (var_2 = var_16, (var_2_15 == 0))) {
            var_17 = func_0054D0E0(var_17, var_5, var_6);
            if (var_17 != NULL) {
                var_16 = M2C_FIELD(var_17, void **, 8);
                goto loop_6;
            }
            goto block_80;
        }
    } else {
block_80:
        if (M2C_FIELD(arg0, void **, 8) == NULL) {
            temp_2 = func_0054D0E8(func_004BD7E0(0xC, 0x34), 1);
            M2C_FIELD(arg0, void **, 8) = temp_2;
            var_16_2 = M2C_FIELD(temp_2, void **, 8);
        } else {
            temp_2_2 = func_0054D0E8(func_004BD7E0(0xC, 0x34), 1);
            func_0054D140(temp_2_2, M2C_FIELD(arg0, void **, 8));
            var_16_2 = M2C_FIELD(temp_2_2, void **, 8);
        }
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($s4) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($s4) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($s4) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($s4) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x1b($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, 0x14($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x23($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x1c($s0) */);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($s5) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($s5) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($s5) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($s5) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, ($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0xf($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x8($s0) */);
        M2C_FIELD(var_16_2, f32 *, 0x24) = fparg0;
        func_003E2FA8(var_16_2, arg3);
        func_003E2E30(var_16_2, arg4, arg5);
        var_2 = var_16_2;
    }
    return var_2;
}

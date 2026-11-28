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

extern M2C_UNK D_0062CF90;

s32 func_001BC7A8(s32 arg0) {
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f1_4;
    f32 var_f1_5;
    f32 var_f1_6;
    f32 var_f1_7;
    f32 var_f1_8;
    f32 var_f1_9;
    s32 var_2;

    if (arg0 >= 0) {
        var_f1 = (f32) arg0;
    } else {
        var_f1 = 2.0f * (f32) ((arg0 & 1) | ((u32) arg0 >> 1));
    }
    var_2 = 0;
    if (!(var_f1 < M2C_FIELD(&D_0062CF90, f32 *, 0x1C))) {
        if (arg0 >= 0) {
            var_f1_2 = (f32) arg0;
        } else {
            var_f1_2 = 2.0f * (f32) ((arg0 & 1) | ((u32) arg0 >> 1));
        }
        var_2 = 1;
        if (!(var_f1_2 < M2C_FIELD(&D_0062CF90, f32 *, 0x38))) {
            if (arg0 >= 0) {
                var_f1_3 = (f32) arg0;
            } else {
                var_f1_3 = 2.0f * (f32) ((arg0 & 1) | ((u32) arg0 >> 1));
            }
            var_2 = 2;
            if (!(var_f1_3 < M2C_FIELD(&D_0062CF90, f32 *, 0x54))) {
                if (arg0 >= 0) {
                    var_f1_4 = (f32) arg0;
                } else {
                    var_f1_4 = 2.0f * (f32) ((arg0 & 1) | ((u32) arg0 >> 1));
                }
                var_2 = 3;
                if (!(var_f1_4 < M2C_FIELD(&D_0062CF90, f32 *, 0x70))) {
                    if (arg0 >= 0) {
                        var_f1_5 = (f32) arg0;
                    } else {
                        var_f1_5 = 2.0f * (f32) ((arg0 & 1) | ((u32) arg0 >> 1));
                    }
                    var_2 = 4;
                    if (!(var_f1_5 < M2C_FIELD(&D_0062CF90, f32 *, 0x8C))) {
                        if (arg0 >= 0) {
                            var_f1_6 = (f32) arg0;
                        } else {
                            var_f1_6 = 2.0f * (f32) ((arg0 & 1) | ((u32) arg0 >> 1));
                        }
                        var_2 = 5;
                        if (!(var_f1_6 < M2C_FIELD(&D_0062CF90, f32 *, 0xA8))) {
                            if (arg0 >= 0) {
                                var_f1_7 = (f32) arg0;
                            } else {
                                var_f1_7 = 2.0f * (f32) ((arg0 & 1) | ((u32) arg0 >> 1));
                            }
                            var_2 = 6;
                            if (!(var_f1_7 < M2C_FIELD(&D_0062CF90, f32 *, 0xC4))) {
                                if (arg0 >= 0) {
                                    var_f1_8 = (f32) arg0;
                                } else {
                                    var_f1_8 = 2.0f * (f32) ((arg0 & 1) | ((u32) arg0 >> 1));
                                }
                                var_2 = 7;
                                if (!(var_f1_8 < M2C_FIELD(&D_0062CF90, f32 *, 0xE0))) {
                                    if (arg0 >= 0) {
                                        var_f1_9 = (f32) arg0;
                                    } else {
                                        var_f1_9 = 2.0f * (f32) ((arg0 & 1) | ((u32) arg0 >> 1));
                                    }
                                    var_2 = 8;
                                    if (!(var_f1_9 < M2C_FIELD(&D_0062CF90, f32 *, 0xFC))) {
                                        var_2 = 9;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return var_2;
}

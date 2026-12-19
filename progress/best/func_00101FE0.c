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

extern void *D_0055F988;

f32 func_00101FE0(void *arg0, f32 fparg0, f32 fparg1) {
    f32 temp_f0;
    f32 temp_f1;
    f32 var_f12;
    f32 var_f1;
    s32 var_3;
    s32 var_7;
    s32 var_8;

    var_f12 = fparg0;
    if (var_f12 == 0.0f) {
        M2C_FIELD(arg0, f32 *, 8) = 0.8726647f;
        return 0.0f;
    }
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        var_8 = 0;
        if ((M2C_FIELD(arg0, f32 *, 0) < 1.0f) && (M2C_FIELD(arg0, f32 *, 4) < 1.0f)) {
            var_8 = 1;
        }
        temp_f0 = fabsf(var_f12);
        if (temp_f0 < 0.975f) {
            var_7 = 2;
        } else {
            var_7 = 0;
            if (var_f12 > 0.0f) {
                var_7 = 1;
            }
        }
        if (var_7 != 2) {
            if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
                if (var_7 != M2C_FIELD(arg0, s32 *, 0x80)) {
                    M2C_FIELD(arg0, s32 *, 0x80) = var_7;
                    M2C_FIELD(arg0, s32 *, 0x84) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                    M2C_FIELD(arg0, f32 *, 8) = 0.8726647f;
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x80) = var_7;
                M2C_FIELD(arg0, s32 *, 0x84) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                M2C_FIELD(arg0, s32 *, 0x60) = 1;
            }
            if ((M2C_FIELD(arg0, s32 *, 0x60) != 0) && (M2C_FIELD(D_0055F988, s32 *, 0x14) != M2C_FIELD(arg0, s32 *, 0x84))) {
                var_3 = 1;
                if (M2C_FIELD(arg0, s32 *, 0x74) == 0) {
                    var_3 = (var_8 != 0) ? 0 : 1;
                }
                if (var_3 != 1) {

                } else {
                    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) + (M2C_FIELD(arg0, f32 *, 0xC) * M2C_FIELD(D_0055F988, f32 *, 0xB0) * temp_f0));
                }
            }
            if ((M2C_FIELD(arg0, s32 *, 0x70) != 1) || (var_f1 = 0.8726647f, (var_8 != M2C_FIELD(arg0, s32 *, 0x70)))) {
                var_f1 = M2C_FIELD(arg0, f32 *, 0x88);
            }
            if (var_f1 < M2C_FIELD(arg0, f32 *, 8)) {
                M2C_FIELD(arg0, f32 *, 8) = var_f1;
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x80) = var_7;
            M2C_FIELD(arg0, s32 *, 0x60) = 0;
            if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
                temp_f1 = M2C_FIELD(arg0, f32 *, 8) - (2.0f * M2C_FIELD(arg0, f32 *, 0xC) * M2C_FIELD(D_0055F988, f32 *, 0xB0));
                M2C_FIELD(arg0, f32 *, 8) = temp_f1;
                if (temp_f1 < 0.8726647f) {
                    M2C_FIELD(arg0, f32 *, 8) = 0.8726647f;
                }
            } else {
                M2C_FIELD(arg0, f32 *, 8) = 0.8726647f;
            }
        }
        if ((M2C_FIELD(arg0, s32 *, 0x68) == 1) && (fparg1 < 0.975f)) {
            var_f12 *= M2C_FIELD(arg0, f32 *, 4);
        }
        return var_f12;
    }
    return var_f12;
}

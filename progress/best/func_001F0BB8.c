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

s32 func_001DE800(void *);                          /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;
extern u8 D_005623E8;
extern M2C_UNK D_00636278;

void func_001F0BB8(void *arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f2;
    f32 var_f12;
    s32 temp_2;
    void *temp_2_2;

    if ((M2C_FIELD(arg0, s32 *, 0x440) == 7) && (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920)) {
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x180);
        if ((temp_f2 != 0.0f) && (M2C_FIELD(arg0, u8 *, 0x46) == D_005623E8)) {
            temp_f1 = (f32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0xA4), u16 *, 0x24) * M2C_FIELD(arg0, f32 *, 0x2E4);
            if (temp_f2 < temp_f1) {
                temp_f0 = temp_f2 + M2C_FIELD(D_0055F988, f32 *, 0xB0);
                M2C_FIELD(arg0, f32 *, 0x180) = temp_f0;
                if (temp_f1 < temp_f0) {
                    M2C_FIELD(arg0, f32 *, 0x180) = temp_f1;
                }
            }
        }
    }
    if ((func_001DE800(arg0) == 0) && (*(M2C_FIELD(arg0, u8 *, 0x11) + &D_00636278) == 0) && (M2C_FIELD(arg0, f32 *, 0xE68) > 0.0f)) {
        temp_2 = M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0xE5C);
        if (temp_2 >= 0) {
            var_f12 = (f32) temp_2;
        } else {
            var_f12 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
        }
        temp_f20 = var_f12 * M2C_FIELD(arg0, f32 *, 0xE70);
        if (M2C_FIELD(arg0, u8 *, 0x46) == D_005623E8) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, f32), 0xC4)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0xC0), 1, temp_f20);
        }
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 0xE68) - temp_f20;
        M2C_FIELD(arg0, f32 *, 0xE68) = temp_f0_2;
        if (temp_f0_2 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0xE68) = 0.0f;
        }
        M2C_FIELD(arg0, s32 *, 0xE5C) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
    }
}

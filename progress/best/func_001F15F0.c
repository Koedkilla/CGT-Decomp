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

M2C_UNK func_001D81B8(void *, M2C_UNK, M2C_UNK, f32); /* extern */
extern void *D_0055F988;

void func_001F15F0(void *arg0) {
    M2C_UNK var_6;
    f32 var_f0;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;

    var_2 = 1;
    if (M2C_FIELD(arg0, f32 *, 0x180) == 0.0f) {
        var_2 = 0;
    }
    if ((var_2 != 0) && (((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 7) & 0xFF & 1)) {
        temp_2 = M2C_FIELD(D_0055F988, s32 *, 0x14);
        var_6 = 1;
        if ((u32) (temp_2 - M2C_FIELD(arg0, s32 *, 0x105C)) >= 0xBB9U) {
            M2C_FIELD(arg0, s32 *, 0x105C) = temp_2;
            var_6 = 0;
        }
        temp_2_2 = M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x1058);
        if (temp_2_2 >= 0) {
            var_f0 = (f32) temp_2_2;
        } else {
            var_f0 = 2.0f * (f32) ((temp_2_2 & 1) | ((u32) temp_2_2 >> 1));
        }
        func_001D81B8(arg0, 0, var_6, var_f0 * 0.0019999999f);
        M2C_FIELD(arg0, s32 *, 0x1058) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
    }
}

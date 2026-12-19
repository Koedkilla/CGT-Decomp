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

s32 func_002299A8(s32);                             /* extern */
extern void *D_0055F980;
extern s32 D_006262C8;
extern M2C_UNK D_00636278;

s64 func_001DBE80(void *arg0) {
    f32 temp_f2;
    s32 temp_4;
    s32 var_17;
    s64 var_18;
    s64 var_2;
    s64 var_3;

    var_17 = 1;
    var_18 = 0;
    if (M2C_FIELD(arg0, s32 *, 8) & 8) {
        var_2 = 0;
        var_3 = M2C_FIELD(arg0, s64 *, 0x770) & ((((((0xFFFB << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF);
    } else {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x970);
        if (temp_4 == 0) {
            goto block_9;
        }
        if (func_002299A8(temp_4) != 0) {
block_9:
            if ((M2C_FIELD(arg0, s32 *, 0x440) == 7) || (M2C_FIELD(arg0, s32 *, 0x440) == 6)) {
                var_17 = 0;
            }
            if (D_006262C8 != 0) {
                var_17 = (M2C_FIELD(arg0, s32 *, 0x480) != 0) ? 0 : var_17;
            }
            if (!(((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x25) & 0xFF & 1) && (var_17 != 0) && (*(M2C_FIELD(arg0, u8 *, 0x11) + &D_00636278) != 0)) {
                if (M2C_FIELD(arg0, f32 *, 0x180) <= 0.0f) {
                    var_18 = 0;
                }
                temp_f2 = M2C_FIELD(D_0055F980, f32 *, 0x24C) + 1000.0f;
                if ((temp_f2 < M2C_FIELD(arg0, f32 *, 0x240)) && (temp_f2 < M2C_FIELD(arg0, f32 *, 0x244))) {
                    var_18 = 1;
                }
            }
            var_2 = var_18;
            var_3 = (M2C_FIELD(arg0, s64 *, 0x770) & ((((((0xFFFB << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | (var_18 << 0x32);
        } else {
            var_2 = 0;
            var_3 = M2C_FIELD(arg0, s64 *, 0x770) & ((((((0xFFFB << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF);
        }
    }
    M2C_FIELD(arg0, s64 *, 0x770) = var_3;
    return var_2;
}

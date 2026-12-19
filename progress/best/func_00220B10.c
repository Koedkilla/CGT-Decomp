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

s32 func_00181698();                                /* extern */
s32 func_0022A038(void *, u8);                      /* extern */
s32 func_00318570(void *);                          /* extern */
s32 func_00318598(void *);                          /* extern */
extern u8 D_0055F920;
extern void *D_0055F980;
extern void *D_0055F988;

s64 func_00220B10(void *arg0) {
    f32 temp_f1;
    s32 temp_16;
    s64 temp_19;
    s64 var_19;
    s64 var_2;
    s64 var_3;

    var_19 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x248) & 0x80000) {
        var_2 = 1;
        var_3 = M2C_FIELD(arg0, s64 *, 0x770) | (0x8000 << 0x23);
    } else {
        var_2 = 0;
        if (func_0022A038(arg0, D_0055F920) != 0) {
            var_3 = M2C_FIELD(arg0, s64 *, 0x770) & ((((((0xFFFB << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF);
        } else if (M2C_FIELD(arg0, u8 *, 0x11) != (s8) D_0055F920) {
            var_2 = 0;
            if (M2C_FIELD(arg0, s32 *, 8) & 8) {
                var_3 = M2C_FIELD(arg0, s64 *, 0x770) & ((((((0xFFFB << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF);
            } else {
                if (func_00181698() == 0) {
                    temp_19 = (func_00318598(arg0) == 0) ? 1 : 0;
                    temp_16 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                    var_19 = ((u32) (temp_16 - func_00318570(arg0)) >= 0x7531U) ? 1 : temp_19;
                }
                temp_f1 = M2C_FIELD(D_0055F980, f32 *, 0x250);
                if ((temp_f1 < M2C_FIELD(arg0, f32 *, 0x240)) && (temp_f1 < M2C_FIELD(arg0, f32 *, 0x244))) {
                    var_19 = 1;
                }
                goto block_12;
            }
        } else {
block_12:
            var_2 = var_19;
            var_3 = (M2C_FIELD(arg0, s64 *, 0x770) & ((((((0xFFFB << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | (var_19 << 0x32);
        }
    }
    M2C_FIELD(arg0, s64 *, 0x770) = var_3;
    return var_2;
}

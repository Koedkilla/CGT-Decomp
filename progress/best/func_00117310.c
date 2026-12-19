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

f32 func_004BD998(f32 *, f32);                      /* extern */
extern s32 D_0054F054;
extern f32 D_0054F058;
extern void *D_0055F988;

f32 func_00117310(void *arg0) {
    f32 temp_f0;

    M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) & ((0xBFFFFFFF << 0xC) | 0xFFF));
    temp_f0 = func_004BD998(&D_0054F058, D_0054F058) * 1000.0f;
    M2C_FIELD(arg0, s32 *, 0x11D8) = (s32) (M2C_FIELD(D_0055F988, s32 *, 0x14) + (D_0054F054 + 0x447A0000));
    return temp_f0;
}

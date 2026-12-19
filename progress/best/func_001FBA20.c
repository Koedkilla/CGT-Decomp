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

f32 func_004BDA78(s8, void *, M2C_UNK, M2C_UNK);    /* extern */
extern s8 D_0055F920;

f32 func_001FBA20(void *arg0) {
    s8 temp_4;

    if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
        temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s8 *, 0x243);
        switch (temp_4) {                           /* irregular */
        case 0:
            return 1.025f;
        case 3:
            return 1.05f;
        case 2:
            return 0.95f;
        case 1:
            return 1.1f;
        default:
            return 1.0f;
        }
    } else {
        return func_004BDA78(D_0055F920, arg0, 0x3F666666, 0x3F866666);
    }
}

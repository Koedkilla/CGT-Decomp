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

M2C_UNK func_002F20E0(s32 *, void *);               /* extern */
extern s8 D_0055F920;

s32 func_001AC958(void *arg0) {
    s32 *temp_4;

    if ((M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) && (M2C_FIELD(arg0, s32 *, 8) & 1)) {
        temp_4 = M2C_FIELD(arg0, s32 **, 0x2C);
        if (!(*temp_4 & 0x20000)) {
            func_002F20E0(temp_4, arg0);
        }
    }
    return 0;
}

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

s8 func_003C89F8(s32, M2C_UNK);                     /* extern */
extern s32 D_00563EB0;

s32 func_0026D4E0(void *arg0, s32 arg1) {
    if (arg1 == 0x1E) {
        M2C_FIELD(arg0, s8 *, 0x5C) = func_003C89F8(D_00563EB0, 0x404F180B);
        M2C_FIELD(arg0, s8 *, 0x5D) = func_003C89F8(D_00563EB0, 0xB7CE3D94);
        M2C_FIELD(arg0, s8 *, 0x5E) = func_003C89F8(D_00563EB0, 0x79CA626B);
    }
    return 0;
}

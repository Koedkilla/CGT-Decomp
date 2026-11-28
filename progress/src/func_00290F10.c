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

M2C_UNK func_00290938(s32 *, M2C_UNK *);            /* extern */
extern M2C_UNK D_005FB1C0;
extern s32 D_00623438;

s32 *func_00290F10(void) {
    if (D_00623438 == 0) {
        func_00290938(&D_00623438, &D_005FB1C0);
    }
    return &D_00623438;
}

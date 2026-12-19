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

M2C_UNK func_0032F5A0(s32, M2C_UNK, M2C_UNK, M2C_UNK, f32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_003CB040(void *);                      /* extern */
extern void *D_0055F930;
extern s32 D_0055F9B0;

void func_0028C6B8(void *arg0) {
    func_0032F5A0(D_0055F9B0, 0, 0x3F211112, 0x280, (f32) ((M2C_FIELD(D_0055F930, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0) * 0.18125f, 0, 0, 0, 0x96, 1, 0);
    func_003CB040(arg0);
}

/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_002DCA58(void *, void *);              /* extern */
f32 func_003640D0(s32);                             /* extern */
f32 func_004BD998(f32);                             /* extern */
extern void *D_0055F988;
extern s32 D_0055FA30;

void func_002DC9A0(void *arg0) {
    if (M2C_FIELD(arg0, f32 *, 0x68) < 0.0f) {
        if (M2C_FIELD(arg0, s32 *, 0x60) == 1) {
            M2C_FIELD(arg0, f32 *, 0x74) = (f32) (((1.0f - func_003640D0(D_0055FA30)) * 20.0f) + 1.0f);
        }
        M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + ((M2C_FIELD(arg0, f32 *, 0x6C) * M2C_FIELD(arg0, f32 *, 0x74)) + func_004BD998(M2C_FIELD(arg0, f32 *, 0x70))));
        func_002DCA58(arg0, arg0 + 0x30);
    }
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(D_0055F988, f32 *, 0xB0));
}

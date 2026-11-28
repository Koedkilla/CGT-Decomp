/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0032F5A0(s32, f32, f32, f32, f32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern s32 D_005565F8;
extern s32 D_0055F9B0;

void func_0027EA10(void *arg0) {
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f3;

    if (M2C_FIELD(arg0, s32 *, 0x44) != 1) {
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x24);
        func_0032F5A0(D_0055F9B0, M2C_ERROR(/* Read from unset register $f1 */), temp_f2, temp_f2, M2C_FIELD(arg0, f32 *, 0x2C), 0xFF, 0xFF, 0xFF, 0x80, 0, 0);
        temp_f3 = (f32) D_005565F8;
        func_0032F5A0(D_0055F9B0, (M2C_FIELD(arg0, f32 *, 0x2C) - temp_f3) * M2C_FIELD(arg0, f32 *, 0x40), temp_f3, M2C_BITWISE(f32, D_005565F8), M2C_FIELD(arg0, f32 *, 0x28), 0xFF, 0xFF, 0xFF, 0x80, 1, 0);
        return;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x24);
    func_0032F5A0(D_0055F9B0, M2C_FIELD(arg0, f32 *, 0x30), temp_f0, temp_f0, M2C_ERROR(/* Read from unset register $f4 */), 0xFF, 0xFF, 0xFF, 0x80, 1, 0);
}

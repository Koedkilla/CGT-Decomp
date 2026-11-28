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

M2C_UNK func_003ED8D8(s32, M2C_UNK, f32);           /* extern */

void func_003E6948(void *arg0, f32 fparg0) {
    f32 temp_f0;

    M2C_FIELD(arg0, f32 *, 0x2E8) = fparg0;
    if (M2C_FIELD(arg0, s32 *, 0x1E0) != M2C_BITWISE(s32, fparg0)) {
        M2C_FIELD(arg0, s32 *, 0x1E0) = M2C_BITWISE(s32, fparg0);
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 0x14, fparg0);
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x2E8) / M2C_FIELD(arg0, f32 *, 0x2EC);
    M2C_FIELD(arg0, f32 *, 0x2E0) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x2E4) = (f32) (1.0f / (1.0f - temp_f0));
}

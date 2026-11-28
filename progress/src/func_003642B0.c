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

M2C_UNK func_00364228(s32, f32, f32);               /* extern */
f32 func_004BDA78(f32, f32);                        /* extern */

void func_003642B0(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    f32 temp_f24;

    temp_f24 = -fparg4;
    func_00364228(arg0 + 8, fparg2, fparg3 + func_004BDA78(temp_f24, fparg4));
    func_00364228(arg0 + 0x18, fparg2, fparg3 + func_004BDA78(temp_f24, fparg4));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (fparg0 * 100.0f);
    M2C_FIELD(arg0, f32 *, 0) = (f32) (fparg1 * 100.0f);
}

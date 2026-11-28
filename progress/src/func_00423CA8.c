/* machine draft (m2c), tried by autopilot */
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

void func_00423CA8(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 fparg0, f32 fparg1) {
    if (fparg0 < *arg0) {
        *arg0 = fparg0;
    }
    if (*arg1 < fparg0) {
        *arg1 = fparg0;
    }
    if (fparg1 < *arg2) {
        *arg2 = fparg1;
    }
    if (*arg3 < fparg1) {
        *arg3 = fparg1;
    }
}

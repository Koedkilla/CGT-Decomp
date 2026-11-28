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

void func_003A0340(void *arg0, s32 arg1, f32 fparg0) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x2FC) = 0;
        return;
    }
    if (arg1 != arg0) {
        M2C_FIELD(arg0, s32 *, 0x2FC) = arg1;
        M2C_FIELD(arg0, f32 *, 0x2F8) = fparg0;
        if (!(fparg0 > 0.0f)) {
            M2C_FIELD(arg0, f32 *, 0x2F8) = 0.0f;
        }
    }
}

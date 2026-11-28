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

void func_001FC138(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 temp_f0;

    if (fparg0 == 0.0f) {
        if (M2C_FIELD(arg0, f32 *, 0x180) > 0.0f) {
            M2C_FIELD(arg0, s32 *, 0x115C) = 0;
        }
    } else if (!(fparg2 > 0.0f)) {
        M2C_FIELD(arg0, f32 *, 0x107C) = 0.0f;
    } else {
        M2C_FIELD(arg0, f32 *, 0x107C) = (f32) (fparg2 + fparg1);
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x106C);
    if (temp_f0 == fparg0) {
        M2C_FIELD(arg0, f32 *, 0x1078) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x1074) = 0.0f;
        return;
    }
    if (fparg1 == 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x106C) = fparg0;
        M2C_FIELD(arg0, f32 *, 0x1078) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x1074) = 0.0f;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x1078) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x1074) = (f32) ((fparg0 - temp_f0) / fparg1);
}

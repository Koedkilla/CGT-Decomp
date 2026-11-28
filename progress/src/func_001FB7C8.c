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

f32 func_001FB7C8(void *arg0) {
    s8 temp_4;

    temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s8 *, 0x243);
    switch (temp_4) {                               /* irregular */
    case 0:
        return 0.55f;
    case 3:
        return 0.5f;
    case 2:
        return 0.7f;
    case 1:
        return 0.6f;
    default:
        return 1.0f;
    }
}

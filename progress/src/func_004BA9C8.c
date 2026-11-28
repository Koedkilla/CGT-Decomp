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

s32 func_004BA9C8(void *arg0) {
    f32 temp_f1;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x54);
    if ((temp_2 != NULL) && ((temp_f1 = M2C_FIELD(temp_2, f32 *, 0x28), (temp_f1 > 10.0f)) || (temp_f1 < -10.0f) || (M2C_FIELD(arg0, f32 *, 0x1C) > 0.5f))) {
        return 0;
    }
    return 1;
}

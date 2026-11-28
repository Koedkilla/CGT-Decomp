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

void func_001FC240(void *arg0) {
    void *temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg0, void **, 0x480);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0x10);
        M2C_FIELD(temp_3, f32 *, 0xE4) = 0.75f;
        M2C_FIELD(temp_3, s64 *, 0x238) = (s64) (M2C_FIELD(temp_3, s64 *, 0x238) | 0x40);
    }
}

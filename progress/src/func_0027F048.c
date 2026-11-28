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

void func_0027F048(void *arg0) {
    f32 (*temp_2)(s32, s32);
    f32 temp_f1;
    void *temp_4;

    temp_2 = M2C_FIELD(arg0, f32 (**)(s32, s32), 0x70);
    if (temp_2 != NULL) {
        temp_f1 = temp_2(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(arg0, s32 *, 0x74));
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        if (temp_f1 >= 1.0f) {
            M2C_FIELD(arg0, s32 *, 0x78) = 0;
            M2C_FIELD(arg0, s32 *, 0x6C) = -1;
        }
        temp_4 = M2C_FIELD(arg0, void **, 0x68);
        M2C_FIELD(temp_4, f32 *, 0x40) = temp_f1;
        if (temp_f1 <= 0.0f) {
            M2C_FIELD(temp_4, f32 *, 0x40) = 0.01f;
            return;
        }
        if (temp_f1 >= 1.0f) {
            M2C_FIELD(temp_4, f32 *, 0x40) = 1.0f;
        }
    }
}

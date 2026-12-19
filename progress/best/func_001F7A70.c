/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern void *D_0055F9C4;

void func_001F7A70(void *arg0) {
    f32 temp_f0;
    s32 temp_2;

    temp_2 = M2C_FIELD(D_0055F9C4, s32 *, 0x2C);
    if ((temp_2 == 0) || (temp_2 != arg0)) {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x12FC) + 1.0f;
        M2C_FIELD(arg0, s64 *, 0x1378) = (s64) ((M2C_FIELD(arg0, s64 *, 0x1378) & (-1U >> 1)) | (-1 << 0x3F));
        M2C_FIELD(arg0, f32 *, 0x12FC) = temp_f0;
        if (temp_f0 > 5.0f) {
            M2C_FIELD(arg0, f32 *, 0x12FC) = 5.0f;
        }
    }
}

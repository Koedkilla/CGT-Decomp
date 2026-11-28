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

M2C_UNK func_004C7374(M2C_UNK, M2C_UNK);            /* extern */

void func_00319C58(void *arg0) {
    func_004C7374(0, 0x23F10);
    M2C_FIELD(arg0, s32 *, 0xEF0) = 2;
    M2C_FIELD(arg0, f32 *, 0xF18) = -1000.0f;
    M2C_FIELD(arg0, s32 *, 0xF1C) = 3;
    M2C_FIELD(arg0, f32 *, 0xEFC) = -1000.0f;
    M2C_FIELD(arg0, f32 *, 0xF00) = -1000.0f;
    M2C_FIELD(arg0, f32 *, 0xF04) = -1000.0f;
    M2C_FIELD(arg0, f32 *, 0xF08) = -1000.0f;
    M2C_FIELD(arg0, f32 *, 0xF0C) = -1000.0f;
    M2C_FIELD(arg0, f32 *, 0xF10) = -1000.0f;
    M2C_FIELD(arg0, f32 *, 0xF14) = -1000.0f;
    M2C_FIELD(arg0, s32 *, 0xEF4) = 3;
    M2C_FIELD(arg0, s32 *, 0xF20) = 0;
    M2C_FIELD(arg0, s32 *, 0xF24) = 0;
    M2C_FIELD(arg0, s32 *, 0xF58) = -1;
    M2C_FIELD(arg0, s32 *, 0xF4C) = -1;
    M2C_FIELD(arg0, s32 *, 0xF50) = -1;
    M2C_FIELD(arg0, s32 *, 0x21A98) = -1;
    M2C_FIELD(arg0, f32 *, 0x21AA0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x21A9C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x1DC) = 1;
    M2C_FIELD(arg0, s32 *, 0x23F08) = 0;
}

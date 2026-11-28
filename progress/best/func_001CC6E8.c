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

void *func_004BD858(M2C_UNK);                       /* extern */
extern s8 D_0055F920;

void func_001CC6E8(void *arg0) {
    void *temp_2;

    M2C_FIELD(arg0, void **, 0xF04) = NULL;
    if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
        temp_2 = func_004BD858(0xC);
        M2C_FIELD(arg0, void **, 0xF04) = temp_2;
        M2C_FIELD(temp_2, s32 *, 0) = 0;
        M2C_FIELD(temp_2, s32 *, 8) = (s32) (M2C_FIELD(temp_2, s32 *, 8) & ~1);
        M2C_FIELD(temp_2, s32 *, 4) = 0;
    }
}

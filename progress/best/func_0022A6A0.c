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

extern void *D_0055F9CC;

void func_0022A6A0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    M2C_FIELD(arg0, s32 *, 0x1228) = 0;
    M2C_FIELD(arg0, s64 *, 0x1460) = (s64) (M2C_FIELD(arg0, s64 *, 0x1460) & ((0xBFFFFFFF << 0xD) | 0x1FFF));
    if (M2C_FIELD(arg0, s32 *, 0x7EC) != 0) {
        temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0x110), arg0 + 0x7EC, D_0055F9CC);
    }
    if (M2C_FIELD(arg0, s32 *, 0x7F0) != 0) {
        temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x110), arg0 + 0x7F0, D_0055F9CC);
    }
}

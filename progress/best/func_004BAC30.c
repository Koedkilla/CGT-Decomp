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

void func_004BAC30(void *arg0, u8 *arg1) {
    void *temp_2;

    if (*arg1 & 1) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x40) = 1;
    } else {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x40) = 0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x54);
    if (*arg1 & 8) {
        M2C_FIELD(temp_2, M2C_UNK32 *, 0x24) = 0x3F800000;
        return;
    }
    M2C_FIELD(temp_2, M2C_UNK32 *, 0x24) = 0;
}

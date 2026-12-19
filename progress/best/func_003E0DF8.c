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

extern void *D_0055F930;

void func_003E0DF8(void *arg0) {
    s32 temp_4;
    void *temp_3;

    temp_3 = M2C_FIELD(M2C_FIELD(D_0055F930, void **, 0x14), void **, 0x318);
    temp_4 = M2C_FIELD(arg0, s32 *, 8);
    if (((u32) M2C_FIELD(temp_3, u32 *, 0x30) >> 2) & 1) {
        M2C_FIELD(M2C_FIELD(temp_3, void **, 0x20), s32 *, 0x1C) = temp_4;
        return;
    }
    M2C_FIELD(temp_3, s32 *, 0x1C) = temp_4;
}

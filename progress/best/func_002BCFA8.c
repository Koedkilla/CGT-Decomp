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

extern s32 D_0055CED8;

s32 func_002BCFA8(void *arg0, void *arg1) {
    void *temp_6;

    temp_6 = M2C_FIELD(arg1, void **, 8);
    if (M2C_FIELD(arg1, s32 *, 0xC) != 0x10) {
        return 0x16;
    }
    if (D_0055CED8 != 0) {
        if ((u32) (M2C_FIELD(temp_6, u8 *, 1) - 2) < 2U) {
            M2C_FIELD(arg0, M2C_UNK *, 0x48) = M2C_UNALIGNED32(M2C_FIELD(temp_6, M2C_UNK *, 4));
            return 0;
        }
        return 0x6A;
    }
    return 0x7D;
}

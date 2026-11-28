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

M2C_UNK func_003E64D8(void *, M2C_UNK);             /* extern */
M2C_UNK func_003E65F8(void *, M2C_UNK);             /* extern */
M2C_UNK func_003E6A70(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_003E6330(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x240) != 1) {
        M2C_FIELD(arg0, s32 *, 0x240) = 1;
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 0x2C, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1D0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 0x10, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    func_003E65F8(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0xCC) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x190) != 1) {
        M2C_FIELD(arg0, s32 *, 0x190) = 1;
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1A0) != 1) {
        M2C_FIELD(arg0, s32 *, 0x1A0) = 1;
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 4, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x23C) != 1) {
        M2C_FIELD(arg0, s32 *, 0x23C) = 1;
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 0x2B, 1);
    }
    func_003E64D8(arg0, 0x7F0000);
    if (M2C_FIELD(arg0, s32 *, 0x244) != 0x80000000) {
        M2C_FIELD(arg0, s32 *, 0x244) = 0x80000000;
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 0x2D, 0x80000000);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1CC) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 0xF, 0);
    }
    func_003E6A70(arg0, 2, 0);
}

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

M2C_UNK func_00280D80();                            /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 D_0055F714;
extern void *D_0055F930;

void func_0016D240(void) {
    void *temp_16;

    temp_16 = D_0055F930;
    if (M2C_FIELD(temp_16, s32 *, 0x1BC) != 0) {
        M2C_FIELD(temp_16, s32 *, 0x1BC) = 0;
        func_003ED8D8(M2C_FIELD(temp_16, s32 *, 0x14), 0xB, 0);
    }
    if (M2C_FIELD(temp_16, s32 *, 0x1A4) != 0) {
        M2C_FIELD(temp_16, s32 *, 0x1A4) = 0;
        func_003ED8D8(M2C_FIELD(temp_16, s32 *, 0x14), 5, 0);
    }
    if (M2C_FIELD(D_0055F930, s32 *, 0x1A4) != 0) {
        M2C_FIELD(D_0055F930, s32 *, 0x1A4) = 0;
        func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 5, 0);
    }
    func_00280D80();
    D_0055F714 += 1;
}

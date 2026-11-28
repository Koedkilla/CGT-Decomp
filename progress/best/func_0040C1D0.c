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

M2C_UNK func_003E65F8(void *, M2C_UNK);             /* extern */
M2C_UNK func_003E6618(void *, M2C_UNK);             /* extern */
M2C_UNK func_003E6A70(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_003EA670(void *, s32);                     /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_004C43E0(s32, M2C_UNK *, M2C_UNK);     /* extern */
extern void *D_0055F930;
extern void *D_00563F88;
extern s32 D_0056758C;
extern M2C_UNK func_0040BDE8;

void func_0040C1D0(void *arg0) {
    s32 temp_16_2;
    void *temp_16;
    void *temp_3;

    func_003E6A70(D_0055F930, 3, 0);
    if (M2C_FIELD(D_00563F88, s32 *, 0x240) != 1) {
        M2C_FIELD(D_00563F88, s32 *, 0x240) = 1;
        func_003ED8D8(M2C_FIELD(D_00563F88, s32 *, 0x14), 0x2C, 1);
    }
    M2C_FIELD(D_00563F88, s32 *, 0xCC) = 1;
    func_003E65F8(D_00563F88, 1);
    temp_3 = D_00563F88;
    if (M2C_FIELD(temp_3, s32 *, 0x1A4) != 1) {
        M2C_FIELD(temp_3, s32 *, 0x1A4) = 1;
        func_003ED8D8(M2C_FIELD(temp_3, s32 *, 0x14), 5, 1);
    }
    if (M2C_FIELD(temp_3, s32 *, 0x1A0) != 0) {
        M2C_FIELD(temp_3, s32 *, 0x1A0) = 0;
        func_003ED8D8(M2C_FIELD(temp_3, s32 *, 0x14), 4, 0);
    }
    temp_16 = D_00563F88;
    if (M2C_FIELD(temp_16, s32 *, 0x1BC) != 0) {
        M2C_FIELD(temp_16, s32 *, 0x1BC) = 0;
        func_003ED8D8(M2C_FIELD(temp_16, s32 *, 0x14), 0xB, 0);
    }
    if (M2C_FIELD(temp_16, s32 *, 0x1A4) != 0) {
        M2C_FIELD(temp_16, s32 *, 0x1A4) = 0;
        func_003ED8D8(M2C_FIELD(temp_16, s32 *, 0x14), 5, 0);
    }
    func_003E6A70(D_00563F88, 3, 0);
    if (M2C_FIELD(D_00563F88, s32 *, 0x240) != 1) {
        M2C_FIELD(D_00563F88, s32 *, 0x240) = 1;
        func_003ED8D8(M2C_FIELD(D_00563F88, s32 *, 0x14), 0x2C, 1);
    }
    func_003E6A70(D_00563F88, 3, 0);
    temp_16_2 = func_003EA670(D_00563F88, 1);
    func_003E6618(D_00563F88, 2);
    M2C_FIELD(D_00563F88, s32 *, 0x2F8) = 1;
    M2C_FIELD(D_00563F88, s32 *, 0x2FC) = 1;
    D_0056758C = 0;
    func_004C43E0(M2C_FIELD(arg0, s32 *, 0x58), &func_0040BDE8, 0);
    M2C_FIELD(D_00563F88, s32 *, 0x2F8) = 0;
    M2C_FIELD(D_00563F88, s32 *, 0x2FC) = 0;
    func_003EA670(D_00563F88, temp_16_2);
    if (M2C_FIELD(D_00563F88, s32 *, 0x1A0) != 1) {
        M2C_FIELD(D_00563F88, s32 *, 0x1A0) = 1;
        func_003ED8D8(M2C_FIELD(D_00563F88, s32 *, 0x14), 4, 1);
    }
    func_003E6618(D_00563F88, 0);
}

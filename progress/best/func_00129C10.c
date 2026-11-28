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

M2C_UNK func_0012C0A0(void *);                      /* extern */
M2C_UNK func_00232488(void *);                      /* extern */
M2C_UNK func_002324E0(void *, M2C_UNK);             /* extern */
M2C_UNK func_00232520(void *, M2C_UNK);             /* extern */
M2C_UNK func_00397708(s32, M2C_UNK);                /* extern */
M2C_UNK func_00481D10(s32, s32);                    /* extern */
extern s32 D_00551530;
extern s32 D_006233B0;

void func_00129C10(void *arg0) {
    void *temp_4;

    func_0012C0A0(M2C_FIELD(arg0, void **, 0xC));
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_002324E0(M2C_FIELD(arg0, void **, 0xC), 0);
    func_00232520(M2C_FIELD(arg0, void **, 0xC), 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x1064) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x48C) = 0xFFFFFFFF;
    temp_4 = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_4, s32 *, 0x1060) = (s32) D_006233B0;
    M2C_FIELD(M2C_FIELD(temp_4, void **, 0x2C), s32 *, 0x330) = (s32) D_006233B0;
    func_00481D10(D_006233B0, M2C_FIELD(arg0, s32 *, 0));
    func_00397708(M2C_FIELD(arg0, s32 *, 4), 0);
    func_00232488(M2C_FIELD(arg0, void **, 0xC));
    M2C_FIELD(arg0, void **, 0xC) = NULL;
    D_00551530 -= 1;
}

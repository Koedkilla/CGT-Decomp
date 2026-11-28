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

M2C_UNK func_0028CA10(void *, M2C_UNK);             /* extern */
M2C_UNK func_0028CA18(void *, s32);                 /* extern */
M2C_UNK func_0028CA38(void *, M2C_UNK);             /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK, s32 *); /* extern */
extern s32 D_006335A0;

void func_00128768(void *arg0) {
    void *temp_3;

    func_0028CA10(M2C_FIELD(arg0, void **, 0xA0), 0x14);
    func_0028CA38(M2C_FIELD(arg0, void **, 0xA0), 7);
    func_0028CA18(M2C_FIELD(arg0, void **, 0xA0), M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), s32 *, 0x4C));
    temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), void **, 0x6C);
    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) & ~0x400);
    func_003BC678(D_006335A0, 0xB21B730A, 4, &D_006335A0);
    M2C_FIELD(arg0, s32 *, 0xA4) = 1;
}

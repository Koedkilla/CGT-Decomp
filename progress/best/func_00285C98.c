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
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_003CF9F0(s32, M2C_UNK);                  /* extern */
extern void *D_006335A0;

void func_00285C98(void *arg0) {
    void *temp_2;
    void *temp_3;

    temp_2 = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0xB21B730A);
    func_0028CA10(temp_2, 0x1F);
    func_0028CA38(temp_2, 7);
    func_0028CA18(temp_2, M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x4C));
    temp_3 = M2C_FIELD(temp_2, void **, 0x6C);
    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) & ~0x400);
    func_003BC678(D_006335A0, 0xB21B730A, 4);
    M2C_FIELD(arg0, s32 *, 0xA8) = 1;
}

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

M2C_UNK func_00150848(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0018E950(void *);                      /* extern */
M2C_UNK func_0027ED08(s32, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 D_005565B0;
extern s32 D_006335A0;
extern M2C_UNK func_00190EE0;

void func_00191A30(void *arg0) {
    s32 temp_3;

    func_0027ED08(D_005565B0, 6, &func_00190EE0, 0, 0);
    func_003BC678(D_006335A0, 0x6BE7C956, 4);
    func_00150848(M2C_FIELD(arg0, s32 *, 0x224), 0, 0);
    temp_3 = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = 0x20;
    M2C_FIELD(arg0, s32 *, 4) = temp_3;
    func_0018E950(arg0);
}

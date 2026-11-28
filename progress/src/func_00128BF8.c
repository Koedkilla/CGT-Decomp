/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00243848(s32, M2C_UNK);                /* extern */
M2C_UNK func_003BC650(void *, void *, M2C_UNK);     /* extern */
void *func_003CF9F0(s32, M2C_UNK);                  /* extern */
extern s32 D_00554DC0;
extern void *D_006335A0;

void func_00128BF8(void) {
    void *temp_2;

    temp_2 = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0xEC50AB55);
    M2C_FIELD(temp_2, s32 *, 0x9C) = 0;
    func_00243848(D_00554DC0, 1);
    func_003BC650(D_006335A0, temp_2, 4);
}

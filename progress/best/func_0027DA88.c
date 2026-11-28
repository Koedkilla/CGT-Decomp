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

s32 func_00282F80(M2C_UNK, s32);                    /* extern */
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_003CBA80();                            /* extern */
extern M2C_UNK D_00627098;
extern void *D_006335A0;

void func_0027DA88(s32 arg0) {
    func_003CBA80();
    if (M2C_FIELD(M2C_FIELD(D_006335A0, void **, 0x28), s32 *, 0x240) == arg0) {
        M2C_FIELD(&D_00627098, s32 *, 8) = 0;
        if (func_00282F80(6, M2C_FIELD(&D_00627098, s32 *, 0xC)) != 0) {
            func_003BC678(D_006335A0, 0x37BDD2FF, 4);
        }
    }
}

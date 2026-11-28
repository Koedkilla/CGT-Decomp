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

M2C_UNK func_001583C0(M2C_UNK *);                   /* extern */
M2C_UNK func_0033C240(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_003CE188(s32, s32, void *);            /* extern */
extern s32 D_00563EC0;
extern M2C_UNK D_00627950;
extern void *D_006335A0;

void func_0026E640(s32 arg0) {
    if (arg0 == 1) {
        func_001583C0(&D_00627950);
        func_0033C240(0, 0);
        return;
    }
    func_003CE188(M2C_FIELD(D_006335A0, s32 *, 0x28), D_00563EC0, D_006335A0);
}

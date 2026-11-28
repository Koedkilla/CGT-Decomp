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

void *func_003E92F0(void *, s32);                   /* extern */
M2C_UNK func_003E9380(void *, void *);              /* extern */
M2C_UNK func_003EFE40(s32, void *, M2C_UNK);        /* extern */
extern void *D_0055F930;
extern void *D_0055F97C;
extern s32 D_00563EC0;

void func_003CF700(void) {
    s32 temp_17;
    void *var_16;

    temp_17 = D_00563EC0;
    if (temp_17 == 4) {
        var_16 = D_0055F930 + 0x90;
    } else {
        var_16 = func_003E92F0(D_0055F930, temp_17);
    }
    func_003E9380(D_0055F930, var_16);
    M2C_FIELD(D_0055F97C, void **, 0x5C0) = var_16;
    func_003EFE40(M2C_FIELD(D_0055F930, s32 *, 0x14), var_16, 1);
    D_00563EC0 = temp_17;
}

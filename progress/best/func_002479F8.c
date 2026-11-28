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

M2C_UNK func_00153AE0(void *);                      /* extern */
M2C_UNK func_00158750(M2C_UNK *);                   /* extern */
f32 func_0022EB28(void *);                          /* extern */
M2C_UNK func_0022EB88(void *, f32);                 /* extern */
void *func_00317658(s32, s8, M2C_UNK);              /* extern */
M2C_UNK func_003CE188(s32, s32, void *);            /* extern */
extern void *D_00552050;
extern s32 D_00552118;
extern s8 D_0055F920;
extern s32 D_00563EC0;
extern M2C_UNK D_00627950;
extern void *D_006335A0;

void func_002479F8(s32 arg0) {
    void *var_16;

    if (arg0 == 1) {
        var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
        if (var_16 != NULL) {
            do {
                func_0022EB88(var_16, func_0022EB28(var_16));
                var_16 = M2C_FIELD(var_16, void **, 0x14);
            } while (var_16 != NULL);
        }
        func_00158750(&D_00627950);
        D_00552118 = 1;
        func_00153AE0(D_00552050);
        M2C_FIELD(D_00552050, s32 *, 0x403C) = 0;
        return;
    }
    func_003CE188(M2C_FIELD(D_006335A0, s32 *, 0x28), D_00563EC0, D_006335A0);
}

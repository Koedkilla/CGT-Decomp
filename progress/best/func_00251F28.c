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

void *func_0014EE88(M2C_UNK *, s32);                /* extern */
M2C_UNK func_00194048(M2C_UNK);                     /* extern */
M2C_UNK func_0026BD88();                            /* extern */
M2C_UNK func_003BC650(void *, s32, u32);            /* extern */
extern u32 D_0055620C;
extern s32 D_00556210;
extern s32 D_0055621C;
extern s32 D_006262C8;
extern M2C_UNK D_00627098;
extern s32 D_006323A8;
extern void *D_006335A0;

void func_00251F28(void) {
    s32 *var_17_2;
    s32 temp_20;
    s32 temp_5;
    s32 var_17;
    u32 temp_6;
    u32 var_16;

    temp_20 = D_006262C8;
    var_17 = 0;
loop_1:
    if (var_17 < (s32) M2C_FIELD(&D_00627098, u16 *, 0x10)) {
        if (M2C_FIELD(func_0014EE88(&D_00627098, var_17), s32 *, 0x42C) != M2C_FIELD(&D_00627098, s32 *, 8)) {
            var_17 += 1;
            goto loop_1;
        }
        M2C_FIELD(&D_00627098, s32 *, 0xC) = var_17;
    }
    if (temp_20 == 0) {
        func_003BC650(D_006335A0, D_006323A8, 4U);
    } else {
        var_16 = 0;
        M2C_FIELD(M2C_FIELD(D_006335A0, void **, 0x28), s32 *, 0x2F4) = 1;
        if (D_0055620C != 0) {
            var_17_2 = &D_006323A8;
            do {
                temp_5 = *var_17_2;
                temp_6 = var_16;
                var_16 += 1;
                var_17_2 += 4;
                func_003BC650(D_006335A0, temp_5, temp_6);
            } while (var_16 < (u32) D_0055620C);
        }
        func_003BC650(D_006335A0, D_00556210, 4U);
    }
    func_00194048(0x14);
    D_0055621C = 1;
    func_0026BD88();
}

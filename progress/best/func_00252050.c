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
M2C_UNK func_0025D720(s32, u32);                    /* extern */
M2C_UNK func_0026BD88();                            /* extern */
M2C_UNK func_003BC650(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_003CF9F0(s32, s32);                        /* extern */
M2C_UNK func_003CFF68(s32, s32);                    /* extern */
extern u32 D_0055620C;
extern s32 D_0055621C;
extern s32 D_00556224;
extern M2C_UNK D_00556250;
extern M2C_UNK D_006262C8;
extern M2C_UNK D_00627098;
extern s32 D_006323A8;
extern void *D_006335A0;

void func_00252050(void) {
    s32 *var_17_2;
    s32 *var_18;
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_5;
    s32 var_17;
    u32 temp_19;
    u32 temp_5_2;
    u32 var_16;
    void *temp_3;

    D_0055621C = 1;
    temp_16 = M2C_FIELD(&D_006262C8, s32 *, 0);
    temp_19 = M2C_FIELD(&D_006262C8, u32 *, 4);
    func_003CFF68(M2C_FIELD(D_006335A0, s32 *, 0x28) + 0x380, temp_16);
    var_17 = 0;
    if (temp_16 == 0) {
        temp_2 = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), D_00556224);
        D_006323A8 = temp_2;
        func_0025D720(temp_2, 0U);
        D_0055620C = 1;
    } else {
loop_3:
        temp_3 = D_006335A0;
        if (var_17 < (s32) M2C_FIELD(&D_00627098, u16 *, 0x10)) {
            if (M2C_FIELD(func_0014EE88(&D_00627098, var_17), s32 *, 0x42C) != M2C_FIELD(&D_00627098, s32 *, 8)) {
                var_17 += 1;
                goto loop_3;
            }
            M2C_FIELD(&D_00627098, s32 *, 0xC) = var_17;
        }
        var_16 = 0;
        M2C_FIELD(M2C_FIELD(temp_3, void **, 0x28), s32 *, 0x2F4) = 1;
        func_003BC650(D_006335A0, 0, 4);
        D_0055620C = temp_19;
        if (temp_19 != 0) {
            var_17_2 = *((temp_19 * 4) + &D_00556250);
            var_18 = &D_006323A8;
            do {
                temp_5 = *var_17_2;
                var_17_2 += 4;
                temp_2_2 = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), temp_5);
                *var_18 = temp_2_2;
                temp_5_2 = var_16;
                var_16 += 1;
                func_0025D720(temp_2_2, temp_5_2);
                var_18 += 4;
            } while (var_16 < temp_19);
        }
    }
    func_0026BD88();
}

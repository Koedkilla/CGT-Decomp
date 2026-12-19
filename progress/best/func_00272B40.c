/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

void *func_0014EE88(M2C_UNK *, u16);                /* extern */
s32 func_00181698(void *, void *, s32 *);           /* extern */
M2C_UNK func_00273458(s32, u16);                    /* extern */
s32 func_00275C90(s32, M2C_UNK);                    /* extern */
s32 func_0027AF10();                                /* extern */
M2C_UNK func_0033C240(M2C_UNK, M2C_UNK);            /* extern */
void *func_003BC350(void *, M2C_UNK);               /* extern */
M2C_UNK func_003BC650(void *, s32, M2C_UNK);        /* extern */
s32 func_003EAC40(void *);                          /* extern */
s32 func_004294F8(s32);                             /* extern */
extern u16 D_00551FE0;
extern s32 D_00552E4C;
extern s32 D_005561F0;
extern s32 D_0055621C;
extern void *D_005564F4;
extern u8 D_00556558;
extern void *D_0055F9B0;
extern M2C_UNK D_00627098;
extern s32 D_00632810;
extern s32 D_00632834;
extern void *D_006335A0;

void func_00272B40(void) {
    s32 temp_17;
    s32 temp_21;
    s32 temp_3_2;
    s32 var_16;
    s32 var_2_2;
    s32 var_3;
    u16 temp_16;
    u16 temp_20;
    u16 var_16_2;
    u32 temp_3;
    u8 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_5;
    void *var_4;

    var_4 = D_006335A0;
    temp_20 = M2C_FIELD(&D_00627098, u16 *, 0x10);
    temp_5 = M2C_FIELD(var_4, void **, 0x28);
    temp_17 = M2C_FIELD(temp_5, s32 *, 0x2F4);
    if ((D_00552E4C != 0x14) || (var_4 = M2C_FIELD(D_0055F9B0, void **, 8), (var_4 == NULL))) {
        var_16 = 0;
        temp_21 = func_00181698(var_4, temp_5, &D_00552E4C);
        temp_2 = func_003BC350(D_006335A0, 4);
        temp_4 = D_006335A0;
        if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0x10) == 0x6BE7C956)) {
            if (func_003EAC40(temp_4) != 1) {
                var_16 = 1;
            } else {
                var_2 = D_00556558 + 1;
                if (D_00556558 != 0) {
                    var_2 = 2;
                    var_16 = 1;
                }
                D_00556558 = var_2;
            }
        }
        if (func_003BC350(temp_4, 4) != NULL) {
            temp_3 = M2C_FIELD(func_003BC350(D_006335A0, 4), u32 *, 0x10);
            if (temp_3 != 0xB677F68B) {
                if (temp_3 <= 0xB677F68BU) {
                    var_3 = 1;
                    if (temp_3 != 0x692031E5) {

                    } else {
                        temp_3_2 = M2C_FIELD(D_005564F4, s32 *, 0x64);
                        if ((temp_3_2 >= 0x38) || (var_3 = 0, ((temp_3_2 < 0x32) != 0))) {
                            var_3 = func_00275C90(D_00632834, 0x692031E5) == 1;
                        }
                    }
                } else {
                    var_3 = 1;
                    if (temp_3 == 0xBED61EBE) {
                        var_3 = 1;
                        if (func_0027AF10() == 1) {
                            goto block_18;
                        }
                    }
                }
            } else {
block_18:
                var_3 = 0;
            }
            var_16 = (var_3 == 0) ? 1 : var_16;
        }
        if (var_16 != 1) {
            if ((temp_17 == 1) || (temp_20 == 2)) {
                var_16_2 = 0;
                if (temp_20 != 0) {
                    do {
                        var_2_2 = var_16_2 + 1;
                        if (func_004294F8(M2C_FIELD(func_0014EE88(&D_00627098, var_16_2), s32 *, 0x42C)) == 0) {
                            if (func_003BC350(D_006335A0, 4) != D_00632810) {
                                func_003BC650(D_006335A0, D_00632810, 4);
                                func_00273458(D_00632810, var_16_2);
                                if (D_0055621C == 1) {
                                    D_005561F0 = D_0055621C;
                                    func_0033C240(1, 2);
                                }
                            }
                            var_2_2 = var_16_2 + 1;
                        }
                        var_16_2 = var_2_2 & 0xFFFF;
                    } while (var_16_2 < temp_20);
                }
            } else if ((D_00551FE0 != 0xFFFF) && (temp_16 = D_00551FE0, (temp_16 == M2C_FIELD(&D_00627098, s32 *, 0xC))) && (func_003BC350(D_006335A0, 4) != D_00632810)) {
                func_003BC650(D_006335A0, D_00632810, 4);
                func_00273458(D_00632810, temp_16);
                if (D_0055621C == 1) {
                    D_005561F0 = D_0055621C;
                    if (temp_21 == D_0055621C) {
                        temp_2_2 = func_0014EE88(&D_00627098, 0U);
                        M2C_FIELD(temp_2_2, s64 *, 0x620) = (s64) (M2C_FIELD(temp_2_2, s64 *, 0x620) & 0xFFDFFFFF);
                    } else {
                        func_0033C240(1, 2);
                    }
                }
            }
        }
    }
}

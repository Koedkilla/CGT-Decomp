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

M2C_UNK func_00190F90(M2C_UNK *, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_00250E48(s32, M2C_UNK, s32);           /* extern */
s32 func_003BC340(void *, s32, void *);             /* extern */
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_003C1250(s32, M2C_UNK);                /* extern */
M2C_UNK func_003C1A20(s32, M2C_UNK);                /* extern */
s32 func_003C1AB0(void *, M2C_UNK, M2C_UNK, void *); /* extern */
s32 func_003C1C00(void *, M2C_UNK);                 /* extern */
M2C_UNK func_003CE188(s32, s32);                    /* extern */
extern s32 D_006262C8;
extern s32 D_006270A4;
extern M2C_UNK D_0062B940;
extern void *D_006335A0;

s32 func_00282578(void *arg0, s32 arg1, void *arg2) {
    s32 temp_16;
    s32 temp_4_2;
    s32 temp_6;
    s32 var_2;
    void *temp_4;

    switch (arg1) {                                 /* irregular */
    case 30:
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((((M2C_FIELD(arg0, s32 *, 0x1C) & 0xF7FFFFFF) | 0x08000000) & 0xEFFFFFFF) | 0x10000000);
        return 1;
    case 21:
        temp_4 = arg0 + 0x24;
        D_006270A4 = 0;
        temp_6 = func_003C1AB0(temp_4, 0xEEA02E0E, 0, arg0);
        temp_4_2 = temp_6;
        if (D_006262C8 == 1) {
            func_00250E48(temp_4_2, 0x2E1739CA, temp_6);
        } else {
            func_00250E48(temp_4_2, 0xA08F3D1B, temp_6);
        }
        func_003C1A20(func_003C1C00(temp_4, 0xA0B3EAC4) + 0x40, 0x54591457);
        func_003C1250(func_003C1C00(temp_4, 0x12A21708), 0);
        return 0;
    case 4:
        if (arg2 != NULL) {
            if (M2C_FIELD(arg2, s32 *, 0x10) == 0x12A21708) {
                func_00190F90(&D_0062B940, 2, 0, arg0);
                goto block_16;
            }
            goto block_12;
        }
    default:
block_12:
        var_2 = 0;
        if (arg1 == 5) {
            if (D_006262C8 == 1) {
                D_006270A4 = D_006262C8;
                func_003BC678(D_006335A0, 0x50DC7FF1, 4, arg0);
            } else {
                temp_16 = M2C_FIELD(D_006335A0, s32 *, 0x28);
                func_003CE188(temp_16, func_003BC340(D_006335A0, D_006262C8, arg0));
            }
block_16:
            var_2 = 1;
        }
        return var_2;
    }
}

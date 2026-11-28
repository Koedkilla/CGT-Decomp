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

M2C_UNK func_00150848(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0027ED08(s32, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_003CF9F0(s32, M2C_UNK);                    /* extern */
s32 func_003EAC40();                                /* extern */
extern s32 D_005565B0;
extern void *D_006335A0;
extern M2C_UNK func_00190EE0;

void func_0018FEC8(void *arg0) {
    M2C_UNK var_5;
    s32 temp_3;
    s32 var_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x224);
    switch (temp_3) {                               /* irregular */
    case 0:
        var_2 = 0xD;
        break;
    case 4:
        M2C_FIELD(arg0, s32 *, 0x48C) = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0x37BDD2FF);
        if (func_003EAC40() == 1) {
            var_5 = 5;
        } else {
            var_5 = 4;
        }
        func_0027ED08(D_005565B0, var_5, &func_00190EE0, 0, 0);
block_10:
        func_003BC678(D_006335A0, 0x6BE7C956, 4);
        var_2 = 0x20;
        break;
    case 5:
        func_0027ED08(D_005565B0, 0xD, &func_00190EE0, 0, 0);
        goto block_10;
    default:
        M2C_FIELD(arg0, s32 *, 0x48C) = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0xF23EA323);
        func_00150848(M2C_FIELD(arg0, s32 *, 0x224), 0, 0);
        func_0027ED08(D_005565B0, 6, &func_00190EE0, 0, 0);
        goto block_10;
    }
    M2C_FIELD(arg0, s32 *, 0) = var_2;
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0);
}

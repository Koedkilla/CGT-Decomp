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

M2C_UNK func_001529C0(M2C_UNK);                     /* extern */
s32 func_003CF9F0(s32, M2C_UNK);                    /* extern */
s32 func_003EAC40();                                /* extern */
extern M2C_UNK D_0062B940;
extern void *D_006335A0;

void func_001903E0(s32 arg0) {
    M2C_UNK var_5;
    s32 temp_3;
    s32 temp_4;
    s32 var_2;

    if (arg0 == 1) {
        func_001529C0(0);
        M2C_FIELD(&D_0062B940, s32 *, 0x484) = 0;
        M2C_FIELD(&D_0062B940, s32 *, 8) = 2;
        M2C_FIELD(&D_0062B940, s32 *, 0x488) = 0;
        if (func_003EAC40() == 1) {
            var_5 = 0x37BDD2FF;
        } else {
            var_5 = 0xDC2FDC5C;
        }
        temp_4 = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), var_5);
        temp_3 = M2C_FIELD(&D_0062B940, s32 *, 0);
        M2C_FIELD(&D_0062B940, s32 *, 0) = 0x1B;
        M2C_FIELD(&D_0062B940, s32 *, 0x48C) = temp_4;
        M2C_FIELD(&D_0062B940, s32 *, 4) = temp_3;
    } else {
        M2C_FIELD(&D_0062B940, s32 *, 0x48C) = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0x37BDD2FF);
        switch (M2C_FIELD(&D_0062B940, s32 *, 8)) { /* irregular */
        case 1:
            var_2 = 8;
block_10:
            M2C_FIELD(&D_0062B940, s32 *, 0) = var_2;
            M2C_FIELD(&D_0062B940, s32 *, 4) = M2C_FIELD(&D_0062B940, s32 *, 0);
            return;
        case 2:
            var_2 = 0x10;
            goto block_10;
        }
    }
}

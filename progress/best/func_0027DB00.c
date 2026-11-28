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

s32 func_00171B18();                                /* extern */
M2C_UNK func_00190F90(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_003CF9F0(s32, M2C_UNK);                    /* extern */
extern void *D_005627C8;
extern M2C_UNK D_0062B940;
extern void *D_006335A0;

void func_0027DB00(s32 arg0) {
    M2C_UNK var_5;
    M2C_UNK var_5_2;

    if (arg0 == 1) {
        func_00190F90(&D_0062B940, 1, 1);
        M2C_FIELD(&D_0062B940, s32 *, 0x20C) = 1;
        if (func_00171B18() == 1) {
            if (((u8) M2C_FIELD(M2C_FIELD(D_005627C8, void **, 0xB8), u8 *, 0x50C9) >> 3) & 1) {
                var_5 = 0x8E9E69B0;
            } else {
                var_5 = 0xF23EA323;
            }
        } else {
            var_5 = 0x66BAFAA4;
        }
        M2C_FIELD(&D_0062B940, s32 *, 0x48C) = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), var_5);
        return;
    }
    if (func_00171B18() == 1) {
        if (((u8) M2C_FIELD(M2C_FIELD(D_005627C8, void **, 0xB8), u8 *, 0x50C9) >> 3) & 1) {
            var_5_2 = 0x8E9E69B0;
        } else {
            var_5_2 = 0xF23EA323;
        }
        func_003BC678(D_006335A0, var_5_2, 4);
        return;
    }
    func_003BC678(D_006335A0, 0x66BAFAA4, 4);
}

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

s32 func_00152D58(s32);                             /* extern */
M2C_UNK func_0018BB40(void *, M2C_UNK);             /* extern */
M2C_UNK func_00191348(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_00191418(M2C_UNK *);                   /* extern */
M2C_UNK func_00248E48(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_003BC650(void *, s32, M2C_UNK);        /* extern */
s32 func_003CF9F0(s32, M2C_UNK);                    /* extern */
s32 func_004C5418(s32);                             /* extern */
M2C_UNK func_004C5498(void *, s32, M2C_UNK);        /* extern */
extern s32 D_00555F30;
extern void *D_00627080;
extern M2C_UNK D_0062B940;
extern void *D_006335A0;

void func_0018E100(s32 arg0, s32 arg1) {
    M2C_UNK var_5;

    if (arg0 == 1) {
        M2C_FIELD(&D_0062B940, s32 *, 0x48C) = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0x37BDD2FF);
        func_00191418(&D_0062B940);
        return;
    }
    if ((arg1 == 0) || (func_004C5418(arg1) == 0)) {
        var_5 = 0x80007007;
        goto block_7;
    }
    if (func_00152D58(arg1) == 1) {
        var_5 = 0x80007015;
block_7:
        func_00248E48(D_00555F30, var_5, 0);
        func_003BC650(D_006335A0, D_00555F30, 4);
        return;
    }
    func_0018BB40(D_00627080, 1);
    func_004C5498(D_00627080 + 4, arg1, 0xF);
    M2C_FIELD(D_00627080, s16 *, 0x22) = 0;
    M2C_FIELD(D_00627080, s32 *, 0x44) = (s32) (M2C_FIELD(D_00627080, s32 *, 0x44) & ~0x20);
    func_00191348(&D_0062B940, -0x21);
}

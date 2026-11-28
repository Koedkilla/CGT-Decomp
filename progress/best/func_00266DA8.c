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

M2C_UNK func_00156468(void *, void *, void **);     /* extern */
s32 func_0015DBB0(D_00628730_rec *, M2C_UNK);       /* extern */
M2C_UNK func_00266B98(void *, s32);                 /* extern */
M2C_UNK func_002670F0(void *, void *);              /* extern */
M2C_UNK func_003D2CD8(M2C_UNK, M2C_UNK);            /* extern */
extern void *D_00552050;
extern void *D_0055F98C;

f32 func_00266DA8(void *arg0, void *arg1, s32 arg2) {
    f32 var_f1;
    s32 var_6;
    u16 temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;

    func_003D2CD8(0, 0);
    M2C_FIELD(arg0, s8 *, 0x7F) = 0xE;
    func_00266B98(arg0, arg2);
    func_002670F0(arg0, arg1);
    temp_4 = arg0 + 0x14C;
    M2C_FIELD(temp_4, s32 *, 4) = (s32) (M2C_FIELD(temp_4, s32 *, 4) + func_0015DBB0(&D_00628730, 1));
    if (M2C_FIELD(D_00552050, s32 *, 8) == 0) {
        func_00156468(D_00552050, arg1, &D_00552050);
    } else {
        func_00156468(D_00552050, arg1, &D_00552050);
    }
    temp_3 = M2C_FIELD(arg1, void **, 0x8F4);
    if (temp_3 != NULL) {
        temp_2 = M2C_FIELD(temp_3, u16 *, 2);
        if (temp_2 != 0) {
            var_f1 = (f32) M2C_FIELD(temp_3, u16 *, 4) / (f32) temp_2;
        } else {
            var_f1 = 0.0f;
        }
    } else {
        var_f1 = 0.0f;
    }
    temp_4_2 = arg0 + 0xEC;
    M2C_FIELD(temp_4_2, s32 *, 4) = (s32) (M2C_FIELD(temp_4_2, s32 *, 4) + M2C_BITWISE(s32, var_f1));
    temp_5 = M2C_FIELD(arg1, void **, 0x8F4);
    var_6 = 0;
    if (temp_5 != NULL) {
        var_6 = M2C_FIELD(temp_5, s32 *, 0x24);
    }
    temp_3_2 = arg0 + 0x15C;
    M2C_FIELD(temp_3_2, s32 *, 4) = (s32) (M2C_FIELD(temp_3_2, s32 *, 4) + var_6);
    if (arg2 == 1) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x1AC);
        M2C_FIELD(temp_3_3, s32 *, 0x54) = 0x41;
        M2C_FIELD(temp_3_3, s32 *, 0x40) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x40) | 0x01000000);
        M2C_FIELD(temp_3_3, s32 *, 0x50) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
    }
    return var_f1 * 100.0f;
}

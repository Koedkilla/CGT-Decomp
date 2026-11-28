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

M2C_UNK func_00248E48(s32, M2C_UNK, void *);        /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_003D7418(void *, u8);                      /* extern */
M2C_UNK func_004C55F0(void *, s32);                 /* extern */
s32 func_004C5E28(s32, s32);                        /* extern */
extern s32 D_00555F30;
extern void *D_005627C8;
extern s32 D_006335A0;

void func_00127ED0(void *arg0) {
    s32 temp_16_2;
    s32 temp_3_2;
    u8 temp_2;
    u8 var_2;
    void *temp_16;
    void *temp_17;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *var_6;

    temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    temp_4 = M2C_FIELD(arg0, void **, 0x78);
    temp_17 = M2C_FIELD(temp_3, void *(**)(void *, void *), 0x8C)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x88), D_005627C8);
    temp_16 = temp_17 + 0x15;
    func_004C55F0(temp_17, func_003D7418(temp_4, M2C_FIELD(temp_4, u8 *, 0x3C)));
    temp_4_2 = M2C_FIELD(arg0, void **, 0x7C);
    func_004C55F0(temp_16, func_003D7418(temp_4_2, M2C_FIELD(temp_4_2, u8 *, 0x3C)));
    temp_2 = M2C_FIELD(temp_17, u8 *, 0x6C);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u8 *, 0x74) == 0) {
        var_2 = temp_2 | 1;
    } else {
        var_2 = temp_2 & 0xFE;
    }
    M2C_FIELD(temp_17, u8 *, 0x6C) = var_2;
    temp_3_2 = M2C_FIELD(arg0, s32 *, 0x9C);
    switch (temp_3_2) {                             /* irregular */
    case 0:
        temp_4_3 = M2C_FIELD(arg0, void **, 0x80);
        temp_4_4 = M2C_FIELD(arg0, void **, 0x88);
        temp_16_2 = func_003D7418(temp_4_3, M2C_FIELD(temp_4_3, u8 *, 0x3C));
        if (func_004C5E28(temp_16_2, func_003D7418(temp_4_4, M2C_FIELD(temp_4_4, u8 *, 0x3C))) == 0) {
            temp_4_5 = M2C_FIELD(arg0, void **, 0x80);
            func_004C55F0(temp_17 + 0x49, func_003D7418(temp_4_5, M2C_FIELD(temp_4_5, u8 *, 0x3C)));
            var_6 = (void *)0x2C;
block_10:
            func_00248E48(D_00555F30, 0x80002004, var_6);
            func_003BC678(D_006335A0, 0xA77CB5FD, 4);
            M2C_FIELD(arg0, s32 *, 0xA8) = 0;
            M2C_FIELD(arg0, s32 *, 0xA4) = 0;
        } else {
            func_00248E48(D_00555F30, 0x80002000, arg0);
            func_003BC678(D_006335A0, 0xA77CB5FD, 4);
        }
        return;
    case 1:
        temp_4_6 = M2C_FIELD(arg0, void **, 0x80);
        func_004C55F0(temp_17 + 0x49, func_003D7418(temp_4_6, M2C_FIELD(temp_4_6, u8 *, 0x3C)));
        var_6 = (void *)0x2E;
        goto block_10;
    }
}

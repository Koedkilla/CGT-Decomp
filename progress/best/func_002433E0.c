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

M2C_UNK func_001912E8(M2C_UNK *);                   /* extern */
M2C_UNK func_00248E48(s32, M2C_UNK, s8);            /* extern */
M2C_UNK func_002728F0(s32, M2C_UNK);                /* extern */
M2C_UNK func_00289D28(s32, void *);                 /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 D_00555F30;
extern s32 D_005564F4;
extern s32 D_00556990;
extern void *D_005627C8;
extern s32 D_006270A0;
extern M2C_UNK D_0062B940;
extern s32 D_006335A0;

void func_002433E0(void *arg0) {
    M2C_UNK var_5;
    s32 temp_3;
    s8 temp_16;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x2E0);
    temp_16 = M2C_FIELD(arg0, s8 *, 0x7C);
    switch (temp_3) {                               /* irregular */
    case 0:
        temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214);
        if (M2C_FIELD(temp_3_2, s32 (**)(void *, s8, s32, void *), 0xA4)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0xA0), temp_16, D_006270A0, D_005627C8) >= 0) {
            temp_3_3 = M2C_FIELD(D_005627C8, void **, 0x214);
            if ((M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *, void *), 0x8C)(D_005627C8 + M2C_FIELD(temp_3_3, s16 *, 0x88), D_005627C8), u8 *, 0x6C) & 1) == 1) {
                func_002728F0(D_005564F4, 1);
                var_5 = 0x692031E5;
            } else {
                func_00289D28(D_00556990, arg0 + 0xC8);
                var_5 = 0xE4FA2308;
            }
block_9:
            func_003BC678(D_006335A0, var_5, 4);
            return;
        }
        return;
    case 1:
        temp_3_4 = M2C_FIELD(D_005627C8, void **, 0x214);
        if (M2C_FIELD(temp_3_4, s32 (**)(void *, s8, M2C_UNK, void *), 0x84)(D_005627C8 + M2C_FIELD(temp_3_4, s16 *, 0x80), temp_16, 0, D_005627C8) == 0x80004015) {
            func_00248E48(D_00555F30, 0x80007004, temp_16);
            var_5 = 0xA77CB5FD;
            goto block_9;
        }
        func_001912E8(&D_0062B940);
        break;
    }
}

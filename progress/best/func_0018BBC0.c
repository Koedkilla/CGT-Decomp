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

M2C_UNK func_00248E48(s32, u32, s32);               /* extern */
s32 func_0036D540(s32);                             /* extern */
s32 func_0036D590(s32);                             /* extern */
u32 func_0036D710(s32, s32);                        /* extern */
u32 func_0036D748(s32);                             /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
s32 func_004C6458(M2C_UNK);                         /* extern */
M2C_UNK func_004D6148(M2C_UNK);                     /* extern */
extern void *D_00551FD4;
extern s32 D_00555F30;
extern s32 D_00562354;
extern s32 D_006335A0;

s32 func_0018BBC0(s32 arg0, s32 arg1) {
    s32 var_16;
    s32 var_2;
    void *temp_2;
    void *temp_3;

    if (D_00562354 == 0) {
        D_00562354 = func_0036D540(func_004BD7E0(0x30, 0x84));
    }
    if (func_004C6458(0x46) != 0x78) {
        temp_3 = M2C_FIELD(D_00551FD4, void **, 0x3C);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0x34)(D_00551FD4 + M2C_FIELD(temp_3, s16 *, 0x30), D_00551FD4);
        func_004D6148(0x186A0);
    }
    var_16 = func_0036D590(D_00562354);
    if (func_004C6458(0x46) != 0x78) {
        func_004D6148(0x186A0);
        temp_2 = M2C_FIELD(D_00551FD4, void **, 0x3C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x2C)(D_00551FD4 + M2C_FIELD(temp_2, s16 *, 0x28), D_00551FD4);
    }
    if (var_16 >= 0) {
        var_16 = func_0036D710(D_00562354, arg0);
        if (((u32) var_16 >> 0x1F) != 1) {
            var_16 = func_0036D748(D_00562354);
            var_2 = 1;
            if (((u32) var_16 >> 0x1F) == 1) {
                goto block_9;
            }
        } else {
            goto block_10;
        }
    } else {
block_9:
block_10:
        func_00248E48(D_00555F30, (u32) var_16, arg1);
        func_003BC678(D_006335A0, 0xA77CB5FD, 4);
        var_2 = 0;
    }
    return var_2;
}

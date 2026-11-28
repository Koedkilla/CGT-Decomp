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

s32 func_001529D0();                                /* extern */
M2C_UNK func_00248628(s32, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_00320F50(s32, M2C_UNK);                    /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_004C5D58(M2C_UNK *, s32, s32);         /* extern */
extern s32 D_005520AC;
extern s32 D_00555F30;
extern M2C_UNK D_0062C030;
extern s32 D_006335A0;
extern M2C_UNK func_00191C40;

void func_0018EEC0(void *arg0) {
    M2C_UNK var_5;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_3;
    s32 temp_3_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_3) {                               /* irregular */
    case 41:
        var_5 = 0xE16D14FD;
block_6:
        temp_17 = func_00320F50(D_005520AC, var_5);
        func_004C5D58(&D_0062C030, temp_17, func_001529D0() + 1);
        break;
    case 29:
    case 31:
    case 30:
        var_5 = 0x5FAB6C92;
        goto block_6;
    default:
        temp_17_2 = func_00320F50(D_005520AC, 0x5CD1FE4D);
        func_004C5D58(&D_0062C030, temp_17_2, func_001529D0() + 1);
        break;
    }
    func_00248628(D_00555F30, &D_0062C030, 0x128A8, 0, &func_00191C40, 1, 0);
    func_003BC678(D_006335A0, 0xA77CB5FD, 4);
    temp_3_2 = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = 0x2C;
    M2C_FIELD(arg0, s32 *, 4) = temp_3_2;
}

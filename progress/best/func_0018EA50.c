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

M2C_UNK func_00152898(void *);                      /* extern */
M2C_UNK func_00152978(void *);                      /* extern */
M2C_UNK func_001529C0(M2C_UNK);                     /* extern */
M2C_UNK func_0018E218(void *);                      /* extern */
M2C_UNK func_0018E950(void *);                      /* extern */
M2C_UNK func_0018F120(void *);                      /* extern */
M2C_UNK func_0018F570(void *);                      /* extern */
M2C_UNK func_0018F708(void *);                      /* extern */
M2C_UNK func_0018FB88(void *);                      /* extern */
M2C_UNK func_0018FD18(void *);                      /* extern */
M2C_UNK func_0018FEC8(void *);                      /* extern */
M2C_UNK func_00190020(void *);                      /* extern */
M2C_UNK func_001907C8(void *);                      /* extern */
M2C_UNK func_00191550(void *);                      /* extern */
M2C_UNK func_00191570(void *);                      /* extern */
M2C_UNK func_00191680(void *);                      /* extern */
M2C_UNK func_00191710(void *);                      /* extern */
M2C_UNK func_00191758(void *);                      /* extern */
M2C_UNK func_001917B0(void *);                      /* extern */
M2C_UNK func_00191880(void *);                      /* extern */
M2C_UNK func_00191940(void *);                      /* extern */
M2C_UNK func_001919A0(void *);                      /* extern */
M2C_UNK func_001919E8(void *);                      /* extern */
M2C_UNK func_00191A30(void *);                      /* extern */
M2C_UNK func_00191AB0(void *);                      /* extern */
M2C_UNK func_00191AD0(void *);                      /* extern */
M2C_UNK func_00191B60(void *);                      /* extern */
M2C_UNK func_00191B68(void *);                      /* extern */
M2C_UNK func_00191BF8(void *);                      /* extern */
M2C_UNK func_00191C88(void *);                      /* extern */
M2C_UNK func_00191DA0(void *);                      /* extern */
s32 func_0027F0E8(s32);                             /* extern */
s32 func_003CF9F0(s32, M2C_UNK);                    /* extern */
s32 func_003EAC40();                                /* extern */
M2C_UNK ovl_netgui_a_func_001914C0(void *);         /* extern */
extern s32 D_005565B0;
extern void *D_006335A0;

void func_0018EA50(void *arg0) {
    M2C_UNK var_5;
    u32 temp_3;

    if (M2C_FIELD(arg0, u32 *, 0) != 0) {
        func_00152898(arg0 + 0x240);
    }
    temp_3 = M2C_FIELD(arg0, u32 *, 0);
    switch (temp_3) {
    case 1:
        ovl_netgui_a_func_001914C0(arg0);
        break;
    case 2:
        func_00191550(arg0);
        break;
    case 24:
        if (func_0027F0E8(D_005565B0) != 0) {
            func_001529C0(0);
            M2C_FIELD(arg0, s32 *, 0x484) = 0;
            M2C_FIELD(arg0, s32 *, 0x488) = 0;
            M2C_FIELD(arg0, s32 *, 8) = 2;
            if (func_003EAC40() == 1) {
                var_5 = 0x37BDD2FF;
            } else {
                var_5 = 0xDC2FDC5C;
            }
            M2C_FIELD(arg0, s32 *, 0x48C) = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), var_5);
            M2C_FIELD(arg0, u32 *, 4) = (u32) M2C_FIELD(arg0, u32 *, 0);
            M2C_FIELD(arg0, u32 *, 0) = 0x1BU;
        }
        break;
    case 27:
        func_0018E218(arg0);
        break;
    case 29:
        func_0018F120(arg0);
        break;
    case 30:
        func_0018F570(arg0);
        break;
    case 31:
        func_0018F708(arg0);
        break;
    case 4:
        func_0018FB88(arg0);
        break;
    case 40:
    case 41:
        func_0018FD18(arg0);
        break;
    case 5:
        func_00191680(arg0);
        break;
    case 6:
        func_00191710(arg0);
        break;
    case 7:
        func_00191758(arg0);
        break;
    case 8:
        func_001917B0(arg0);
        break;
    case 9:
        func_00191880(arg0);
        break;
    case 10:
        func_00191940(arg0);
        break;
    case 11:
        func_001919A0(arg0);
        break;
    case 12:
        func_0018FEC8(arg0);
        break;
    case 32:
        func_0018E950(arg0);
        break;
    case 13:
        func_00190020(arg0);
        break;
    case 14:
        func_001919E8(arg0);
        break;
    case 15:
        func_00191A30(arg0);
        break;
    case 16:
        func_00191AB0(arg0);
        break;
    case 20:
        func_00191AD0(arg0);
        break;
    case 21:
        func_00191B60(arg0);
        break;
    case 22:
        func_00191B68(arg0);
        break;
    case 23:
        func_00191BF8(arg0);
        break;
    case 33:
        func_00191C88(arg0);
        break;
    case 42:
        func_00191DA0(arg0);
        break;
    case 34:
    case 35:
        func_00191570(arg0);
        break;
    case 36:
        func_001907C8(arg0);
        break;
    }
    if (M2C_FIELD(arg0, u32 *, 0) != 0) {
        func_00152978(arg0 + 0x240);
    }
}

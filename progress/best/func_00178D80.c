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

M2C_UNK func_00172428(void *);                      /* extern */
M2C_UNK func_00175108(void *);                      /* extern */
M2C_UNK func_00175648(void *);                      /* extern */
M2C_UNK func_00176618(void *);                      /* extern */
s32 func_00181880();                                /* extern */
M2C_UNK func_00183380(void *);                      /* extern */
void *func_0036DFF8(s32, u8, u8, u8 *, M2C_UNK *, void *); /* extern */
M2C_UNK func_0036E068(void *, void *);              /* extern */
M2C_UNK func_00372660(void *, M2C_UNK, void *, s32, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00373588(s32, void *, s32, s32, M2C_UNK); /* extern */
M2C_UNK func_004C71CC(void *, M2C_UNK *, u16);      /* extern */
extern u8 D_00552398;
extern u8 D_005623E8;
extern void *D_005627C8;
extern M2C_UNK D_006295A0;

s32 func_00178D80(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    M2C_UNK *var_4;
    u16 temp_17;
    u16 temp_2;
    u16 temp_2_2;
    u16 temp_2_3;
    u16 temp_2_4;
    u16 temp_2_5;
    u16 temp_2_6;
    u32 temp_3;
    void *temp_20;
    void *temp_2_7;

    M2C_FIELD(&D_006295A0, u16 *, 0xA2A) = 0U;
    M2C_FIELD(&D_006295A0, s16 *, 0xA28) = 0;
    M2C_FIELD(&D_006295A0, u16 *, 0xA2A) = 1U;
    M2C_FIELD(&D_006295A0, u8 *, 0) = (u8) M2C_FIELD(arg1, u8 *, 0);
    sp0 = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(&D_006295A0, M2C_UNK *, 1) = M2C_UNALIGNED32(sp0);
    M2C_FIELD(&D_006295A0, u16 *, 0xA2A) = (u16) (M2C_FIELD(&D_006295A0, u16 *, 0xA2A) + 4);
    temp_3 = M2C_FIELD(arg1, u32 *, 0x18);
    switch (temp_3) {                               /* switch 1 */
    case 0:                                         /* switch 1 */
        break;
    case 1:                                         /* switch 1 */
        var_4 = &D_006295A0;
        sp4 = M2C_FIELD(arg1, s32 *, 8);
        *(M2C_FIELD(&D_006295A0, u16 *, 0xA2A) + &D_006295A0) = M2C_UNALIGNED32(sp4);
block_6:
        M2C_FIELD(var_4, u16 *, 0xA2A) = (u16) (M2C_FIELD(var_4, u16 *, 0xA2A) + 4);
        break;
    case 2:                                         /* switch 1 */
        var_4 = &D_006295A0 - 0x6A60;
        sp8 = M2C_FIELD(arg1, s32 *, 8);
        *(M2C_FIELD(var_4, u16 *, 0xA2A) + var_4) = M2C_UNALIGNED32(sp8);
        temp_2 = M2C_FIELD(var_4, u16 *, 0xA2A) + 4;
        M2C_FIELD(var_4, u16 *, 0xA2A) = temp_2;
        spC = M2C_FIELD(arg1, s32 *, 0xC);
        *((temp_2 & 0xFFFF) + var_4) = M2C_UNALIGNED32(spC);
        goto block_6;
    case 3:                                         /* switch 1 */
        var_4 = &D_006295A0 - 0x6A60;
        sp10 = M2C_FIELD(arg1, s32 *, 8);
        *(M2C_FIELD(var_4, u16 *, 0xA2A) + var_4) = M2C_UNALIGNED32(sp10);
        temp_2_2 = M2C_FIELD(var_4, u16 *, 0xA2A) + 4;
        M2C_FIELD(var_4, u16 *, 0xA2A) = temp_2_2;
        sp14 = M2C_FIELD(arg1, s32 *, 0xC);
        *((temp_2_2 & 0xFFFF) + var_4) = M2C_UNALIGNED32(sp14);
        temp_2_3 = M2C_FIELD(var_4, u16 *, 0xA2A) + 4;
        M2C_FIELD(var_4, u16 *, 0xA2A) = temp_2_3;
        sp18 = M2C_FIELD(arg1, s32 *, 0x10);
        *((temp_2_3 & 0xFFFF) + var_4) = M2C_UNALIGNED32(sp18);
        goto block_6;
    case 4:                                         /* switch 1 */
        var_4 = &D_006295A0 - 0x6A60;
        sp1C = M2C_FIELD(arg1, s32 *, 8);
        *(M2C_FIELD(var_4, u16 *, 0xA2A) + var_4) = M2C_UNALIGNED32(sp1C);
        temp_2_4 = M2C_FIELD(var_4, u16 *, 0xA2A) + 4;
        M2C_FIELD(var_4, u16 *, 0xA2A) = temp_2_4;
        sp20 = M2C_FIELD(arg1, s32 *, 0xC);
        *((temp_2_4 & 0xFFFF) + var_4) = M2C_UNALIGNED32(sp20);
        temp_2_5 = M2C_FIELD(var_4, u16 *, 0xA2A) + 4;
        M2C_FIELD(var_4, u16 *, 0xA2A) = temp_2_5;
        sp24 = M2C_FIELD(arg1, s32 *, 0x10);
        *((temp_2_5 & 0xFFFF) + var_4) = M2C_UNALIGNED32(sp24);
        temp_2_6 = M2C_FIELD(var_4, u16 *, 0xA2A) + 4;
        M2C_FIELD(var_4, u16 *, 0xA2A) = temp_2_6;
        sp28 = M2C_FIELD(arg1, s32 *, 0x14);
        *((temp_2_6 & 0xFFFF) + var_4) = M2C_UNALIGNED32(sp28);
        goto block_6;
    }
    temp_20 = M2C_FIELD(D_005627C8, void **, 0xB8);
    temp_17 = M2C_FIELD(&D_006295A0, u16 *, 0xA2A);
    temp_2_7 = func_0036DFF8(temp_20 + 0x238, D_00552398, D_005623E8, &D_005623E8, &D_006295A0, arg1);
    M2C_FIELD(temp_2_7, s8 *, 8) = (s8) (arg0 & 0xFF);
    if ((&D_006295A0 != NULL) && (temp_17 != 0)) {
        func_004C71CC(temp_2_7 + 9, &D_006295A0, temp_17);
    }
    if (((u8) M2C_FIELD(temp_20, u8 *, 0x50C9) >> 1) & 1) {
        func_00373588(M2C_FIELD(temp_20, s32 *, 0x42C4), temp_2_7, temp_17 + 0xA, arg2, 0xFFFF);
    } else {
        func_00372660(temp_20, 0, temp_2_7, temp_17 + 0xA, arg2, 0, 0);
    }
    func_0036E068(temp_20 + 0x238, temp_2_7);
    if ((func_00181880() == 1) && (arg3 != 0)) {
        M2C_FIELD(&D_006295A0, s16 *, 0xA28) = 0;
        switch (arg0) {                             /* switch 2 */
        case 4:                                     /* switch 2 */
            func_00175108(&D_006295A0 - 0x6A60);
            break;
        case 3:                                     /* switch 2 */
            func_00176618(&D_006295A0 - 0x6A60);
            break;
        case 2:                                     /* switch 2 */
            func_00183380(&D_006295A0 - 0x6A60);
            break;
        case 5:                                     /* switch 2 */
            func_00172428(&D_006295A0 - 0x6A60);
            break;
        case 6:                                     /* switch 2 */
            func_00175648(&D_006295A0 - 0x6A60);
            break;
        }
    }
    return 0;
}

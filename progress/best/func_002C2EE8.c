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

M2C_UNK func_002A0960(M2C_UNK *);                   /* extern */
M2C_UNK func_002B6FC8(M2C_UNK *);                   /* extern */
M2C_UNK func_002C00A0();                            /* extern */
M2C_UNK func_002C4EF8();                            /* extern */
M2C_UNK func_002CCAE0(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK, s32 *, s32 *, s32 *, M2C_UNK, s32 *); /* extern */
extern s32 D_0055CE88;
extern s32 D_0055CE8C;
extern s32 D_0055E218;
extern s32 D_0055E21C;
extern s32 D_0055E2A4;
extern s32 D_0055E2A8;
extern s32 D_0055E2B0;
extern s32 D_0055E2B4;
extern s32 D_0055E2B8;
extern s32 D_0055E2BC;
extern s32 D_0055E2C0;
extern s32 D_0055E2C4;
extern s32 D_0055E2C8;
extern s32 D_0055E2CC;
extern s32 D_0055E2D0;
extern s32 D_0055E2D4;
extern s32 D_0055E2D8;
extern s32 D_0055E2DC;
extern s32 D_0055E2E0;
extern M2C_UNK D_0055E2E8;
extern M2C_UNK D_0055E310;
extern s32 D_0055E530;
extern s32 D_0055E590;
extern M2C_UNK D_005FE0A0;
extern M2C_UNK func_002C4208;

void func_002C2EE8(void) {
    D_0055E2A8 = 4;
    D_0055E2B0 = 0x200;
    D_0055E2B4 = 3;
    D_0055E2D0 = 1;
    D_0055E218 = 3;
    D_0055E21C = 0;
    D_0055E2A4 = 0;
    D_0055E2B8 = 1;
    D_0055E2BC = 1;
    D_0055E2C0 = 1;
    D_0055E2C4 = 1;
    D_0055E2C8 = 0;
    D_0055E2CC = 0;
    D_0055E2D4 = 0;
    D_0055E2D8 = 0;
    D_0055E2DC = 0;
    D_0055E530 = 0;
    func_004C7374(&D_0055E310, 0, 0x220, &D_0055E2A8, &D_0055E2B0, &D_0055E2B4, 3, &D_0055E2D4);
    func_002C4EF8();
    func_002CCAE0(&D_0055E2E8, D_0055E2E0, D_0055E2E0);
    D_0055E590 = 0;
    if (D_0055CE8C < 0x28) {
        D_0055CE8C = 0x28;
    }
    if ((u32) (D_0055CE88 + 0x28) >= 0xE1U) {
        func_002A0960(&D_005FE0A0);
    }
    func_002B6FC8(&func_002C4208);
    func_002C00A0();
}

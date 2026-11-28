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

M2C_UNK func_0010A7E8(M2C_UNK);                     /* extern */
M2C_UNK func_0010ABA0(M2C_UNK);                     /* extern */
M2C_UNK func_0010AC78(M2C_UNK);                     /* extern */
M2C_UNK func_0010ACE0(M2C_UNK);                     /* extern */
M2C_UNK func_0010AD58(M2C_UNK);                     /* extern */
M2C_UNK func_0010AD78(u16);                         /* extern */
M2C_UNK func_00171978(s32);                         /* extern */
M2C_UNK func_002DC6E8(s32, u8, s32 *);              /* extern */
extern s32 D_0054EF88;
extern s32 D_0054EF8C;
extern void *D_0055F988;
extern void *D_0055F98C;
extern s32 D_0055FA0C;
extern s32 D_006290C8;

void func_001214F0(void *arg0) {
    M2C_FIELD(D_0055F988, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(D_0055F98C, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
    func_002DC6E8(D_0055FA0C, M2C_FIELD(arg0, u8 *, 0x50), &D_0055FA0C);
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    if (D_006290C8 != M2C_FIELD(arg0, s32 *, 0x4C)) {
        M2C_FIELD(arg0, s32 *, 0xAC) = 1;
    }
    func_00171978(M2C_FIELD(arg0, s32 *, 0x4C));
    func_0010AD78(M2C_FIELD(arg0, u16 *, 0x58));
    if ((D_0054EF88 == 0) || (D_0054EF8C == 0)) {
        D_0054EF88 = M2C_FIELD(arg0, s32 *, 8);
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) & 1) {
        func_0010ABA0(1);
    } else {
        func_0010ABA0(0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) & 2) {
        func_0010ACE0(1);
    } else {
        func_0010ACE0(0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) & 4) {
        func_0010A7E8(1);
    } else {
        func_0010A7E8(0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) & 8) {
        func_0010AD58(1);
    } else {
        func_0010AD58(0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) & 0x10) {
        func_0010AC78(1);
        return;
    }
    func_0010AC78(0);
}

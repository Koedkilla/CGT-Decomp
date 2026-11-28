/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

static s32 m2c_sp[64];
s16 func_00296AA0();               /* extern */
s32 func_00296B10();       /* extern */
s32 func_00296BE0();         /* extern */
s32 func_002972C8();         /* extern */
s32 func_00297A28(); /* extern */
M2C_UNK func_00298D68();                         /* extern */
s32 func_0029DFD0();                         /* extern */
M2C_UNK func_002A0890();          /* extern */
M2C_UNK func_004C7374(); /* extern */
extern M2C_UNK D_0061D800;
extern M2C_UNK D_0061D840;
extern M2C_UNK D_0061D868;
extern M2C_UNK D_0061D8A0;
extern M2C_UNK D_0061D8D8;

s32 func_004FCAA8(void *arg0, s32 arg1) {
    M2C_UNK sp10;
    s32 sp14;
    s32 *sp18;
    s32 sp1C;
    s32 sp30;
    s32 sp34;
    M2C_UNK sp40;
    s8 sp41;
    s16 sp42;
    s32 sp44;
    s32 sp50;
    s32 sp54;
    s32 temp_2;

    sp50 = 0x224;
    temp_2 = func_00296B10(2, 2, 0);
    if (temp_2 < 0) {
        func_002A0890(7, &D_0061D800);
        goto block_12;
    }
    func_004C7374(&sp40, 0, 0x10);
    sp41 = 2;
    sp44 = func_0029DFD0(0);
    sp42 = func_00296AA0(0x44);
    if (func_00296BE0(temp_2, &sp40, 0x10) < 0) {
        func_002A0890(7, &D_0061D840);
        goto block_11;
    }
    if (func_00297A28(temp_2, 0xFFFF, 0x1001, &sp50, 4) < 0) {
        func_002A0890(7, &D_0061D868);
        goto block_11;
    }
    sp54 = 1;
    if (func_00297A28(temp_2, 0xFFFF, 0x200, &sp54, 4) < 0) {
        func_002A0890(7, &D_0061D8A0);
block_11:
        func_00298D68(temp_2);
block_12:
        return -1;
    }
    func_004C7374(m2c_sp, 0, 0x10);
    sp30 = arg1;
    sp34 = sp50;
    func_004C7374(&sp10, 0, 0x1C, func_00296AA0(0x43, 2, M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0))));
    sp14 = 0x10;
    sp18 = &sp30;
    sp1C = 1;
    if (func_002972C8(temp_2, &sp10, 0) < 0) {
        func_002A0890(7, &D_0061D8D8);
    }
    func_00298D68(temp_2);
    return 0;
}

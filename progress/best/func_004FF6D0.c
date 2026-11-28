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
s32 func_00298AB8();                /* extern */
M2C_UNK func_002A0890();          /* extern */
M2C_UNK func_004C7374();    /* extern */
M2C_UNK func_004C7E28();  /* extern */
extern M2C_UNK D_0061E2C0;
extern M2C_UNK D_0061E2D0;
extern M2C_UNK D_0061E308;
extern M2C_UNK D_0061E340;

s32 func_004FF6D0(s32 arg0) {
    u16 sp10;
    M2C_UNK *var_5;
    s32 var_2;

    func_004C7374(m2c_sp, 0, 0x20);
    func_004C7E28(m2c_sp, &D_0061E2C0, 0x10);
    if (func_00298AB8(arg0, (0x8020 << 0x10) | 0x697A, m2c_sp) < 0) {
        var_5 = &D_0061E2D0;
        goto block_6;
    }
    func_004C7374(m2c_sp, 0, 0x20);
    func_004C7E28(m2c_sp, &D_0061E2C0, 0x10);
    if (func_00298AB8(arg0, (0xC020 << 0x10) | 0x6911, m2c_sp) < 0) {
        var_5 = &D_0061E308;
        goto block_6;
    }
    sp10 &= 0xDFFF;
    var_2 = 0;
    if (func_00298AB8(arg0, (0x8020 << 0x10) | 0x6910, m2c_sp) < 0) {
        var_5 = &D_0061E340;
block_6:
        func_002A0890(7, var_5);
        var_2 = -1;
    }
    return var_2;
}

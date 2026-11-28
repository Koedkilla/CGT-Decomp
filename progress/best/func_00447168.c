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
M2C_UNK func_00297200(); /* extern */
s32 func_0042AD58();                                /* extern */
M2C_UNK func_00445F80();                 /* extern */
M2C_UNK func_00445FC0();           /* extern */
M2C_UNK func_004464A8();        /* extern */
M2C_UNK func_00446890(); /* extern */
M2C_UNK func_004C9058();   /* extern */
M2C_UNK *func_004F83F0();                   /* extern */
extern s32 D_0056934C;
extern M2C_UNK D_00611DF8;
extern M2C_UNK D_00611E08;
extern M2C_UNK D_00611E18;
extern M2C_UNK D_00611E20;
extern M2C_UNK D_00611E28;
extern M2C_UNK D_00611E30;
extern M2C_UNK D_00611E40;
extern M2C_UNK D_00611E50;
extern M2C_UNK D_00611E60;
extern M2C_UNK D_007A78E0;

void func_00447168(void *arg0, s32 arg1) {
    s32 sp800;
    M2C_UNK sp810;
    M2C_UNK *var_5;
    s32 temp_2;
    s32 var_17;
    u64 temp_5;
    void *temp_3;

    sp800 = 0;
    func_004464A8(m2c_sp, 3, arg0 + 0x84);
    var_17 = 0;
    if (D_0056934C > 0) {
loop_2:
        func_004C9058(&sp810, &D_00611DF8, var_17);
        func_00445FC0(m2c_sp, &sp810);
        temp_5 = -1U >> 0x20;
        temp_3 = (var_17 * 4) + &D_007A78E0;
        var_17 += 1;
        func_00445FC0(m2c_sp, func_004F83F0(M2C_UNALIGNED32(M2C_FIELD(temp_3, M2C_UNK *, 0)) & temp_5, temp_5));
        if (var_17 < D_0056934C) {
            goto loop_2;
        }
    }
    func_00445FC0(m2c_sp, &D_00611E08);
    func_00445F80(m2c_sp, M2C_FIELD(arg0, s32 *, 0xC0));
    func_00445FC0(m2c_sp, &D_00611E18);
    if (M2C_FIELD(arg0, s32 *, 0xC8) != 0) {
        var_5 = &D_00611E20;
    } else {
        var_5 = &D_00611E28;
    }
    func_00445FC0(m2c_sp, var_5);
    if (arg1 != 0) {
        func_00445FC0(m2c_sp, &D_00611E30);
        func_00445F80(m2c_sp, arg1);
    }
    func_00445FC0(m2c_sp, &D_00611E40);
    func_00445FC0(m2c_sp, arg0 + 4);
    if (M2C_FIELD(arg0, s32 *, 0xA8) != 0) {
        func_00445FC0(m2c_sp, &D_00611E50);
        func_00445F80(m2c_sp, M2C_FIELD(arg0, s32 *, 0x10C));
        func_00445FC0(m2c_sp, &D_00611E60);
        func_00445F80(m2c_sp, (s32) M2C_FIELD(arg0, u16 *, 0x110));
    }
    if (arg1 != 2) {
        func_00446890(arg0, m2c_sp, 0xFF, 0, 0xFF, 0, 0xFF, 0);
    } else if ((0x800 - sp800) > 0) {
        *(m2c_sp + sp800) = 0;
        sp800 += 1;
    }
    func_00297200(M2C_FIELD(arg0, s32 *, 0), m2c_sp, sp800, 0, arg0 + 0xCC, 0x10);
    temp_2 = func_0042AD58();
    M2C_FIELD(arg0, s32 *, 0xB0) = temp_2;
    M2C_FIELD(arg0, s32 *, 0xAC) = temp_2;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    }
}

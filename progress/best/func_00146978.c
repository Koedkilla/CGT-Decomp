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
M2C_UNK func_001350C8(); /* extern */
M2C_UNK func_001388F8(); /* extern */
M2C_UNK func_00138918();                   /* extern */
M2C_UNK func_00138A30(); /* extern */
s32 func_0013C418();                /* extern */
M2C_UNK func_00146640();                     /* extern */
M2C_UNK func_00146CB0();                            /* extern */
M2C_UNK func_0015B310();              /* extern */
s32 func_0015B3B0();                          /* extern */
s32 func_0015B408();              /* extern */
M2C_UNK func_0015E4A0();                         /* extern */
M2C_UNK func_0015E4D0();                         /* extern */
s32 func_0019CC64();                        /* extern */

extern M2C_UNK func_0015E4E0;
extern M2C_UNK func_0015E518;
extern M2C_UNK func_0015E7A0;
extern M2C_UNK func_0015E7D8;
extern M2C_UNK func_0015EF38;
extern M2C_UNK func_0015EF60;
extern M2C_UNK func_0015F4E0;
extern M2C_UNK func_00325060;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037B300;

void func_00146978(s32 arg0) {
    M2C_UNK sp20;
    M2C_UNK (*sp28)(M2C_UNK);
    M2C_UNK sp40;
    M2C_UNK (*sp48)(M2C_UNK);
    M2C_UNK var_4;
    s32 *var_16;
    s32 temp_16;
    s32 temp_2_2;
    s32 var_17;
    void *temp_2;

    if (arg0 >= 0) {
        if (*(s32 *)0xF5BA68 != 0) {
            func_00146640(0);
            return;
        }
        temp_2 = &func_0037B300 + 0x290;
        *(s32 *)0xF5BA64 = 1;
        if (func_0015B3B0(temp_2) == 0) {
            func_0015B310(temp_2, &func_0037B300 + 0x278);
            func_001388F8(m2c_sp, 1, &func_0015EF38, &func_0015EF60, &func_0015F4E0);
            func_00138A30(0, m2c_sp, func_00146978);
            return;
        }
        if ((func_0015B408(&func_0037B300 + 0x248, -1) == 0) && (func_0015B3B0(&func_0037B300 + 0x268) == 0)) {
            func_001388F8(&sp20, 1, &func_0015E4E0, &func_0015E518, &func_0015E7A0);
            func_0015E4D0(func_0015B3B0(&func_0037B300 + 0x200));
            sp28 = func_00146640;
            func_00138918(&sp20);
            return;
        }
        var_17 = 0;
        func_001388F8(&sp40, 1, &func_0015E7D8, &func_0015E518, &func_0015E7A0);
        sp48 = func_00146640;
loop_9:
        if (var_17 < M2C_FIELD(&func_00330398, s32 *, 0x360)) {
            temp_16 = M2C_FIELD(&func_00330398, s32 *, 0x354) + (var_17 * 0x20C) + 0x10C;
            if (func_0019CC64(temp_16, func_0015B3B0(&func_0037B300 + 0x238)) != 0) {
                var_17 += 1;
                goto loop_9;
            }
            func_0015E4A0(var_17);
        }
        func_0015E4D0(func_0015B3B0(&func_0037B300 + 0x200));
        func_00138918(&sp40);
        return;
    }
    func_00146CB0();
    if (arg0 != -0x10) {
        var_16 = &func_00325060 + 0x24;
        if (arg0 == -8) {
            func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x3D), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
            return;
        }
        goto block_32;
    }
    temp_2_2 = func_0015B408(((M2C_UNK *)0x0037B510), -1);
    switch (temp_2_2) {                             /* irregular */
    case 3:
        var_4 = 0x4B;
block_30:
        var_16 = &func_00325060 + 0x24;
        func_001350C8(2, 0x1F4, 0xFA, func_0013C418(var_4, 2), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
        break;
    case 1:
        var_4 = 0x3A;
        if (M2C_FIELD(&func_00330398, s32 *, 0x370) == 2) {
            var_4 = 0x4C;
        }
        goto block_30;
    case 2:
        var_4 = 0x3A;
        if (M2C_FIELD(&func_00330398, s32 *, 0x37C) == temp_2_2) {
            var_4 = 0x4D;
        }
        goto block_30;
    default:
        var_16 = &func_00325060 + 0x24;
        func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x3A, 2), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
        break;
    }
block_32:
    func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x3A), 0, *var_16);
}

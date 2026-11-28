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
M2C_UNK func_00138918(); /* extern */
s32 func_0013C418();                         /* extern */
M2C_UNK func_00146978();                     /* extern */
M2C_UNK func_00146D50();                            /* extern */
s32 func_0015B3B0();                          /* extern */
s32 func_0015B408();              /* extern */
M2C_UNK func_0015CE40();                         /* extern */
s32 func_0019CC64();                        /* extern */

extern M2C_UNK func_0015CE70;
extern M2C_UNK func_0015CEA8;
extern M2C_UNK func_0015D150;
extern M2C_UNK func_0015D188;
extern M2C_UNK func_00325060;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037B300;

void func_00146D88(void) {
    M2C_UNK var_4;
    s32 temp_16;
    s32 temp_2;
    s32 var_17;

    func_00146D50();
    temp_2 = func_0015B408(((M2C_UNK *)0x0037B510), -1);
    switch (temp_2) {                               /* irregular */
    case 1:
        var_4 = 0x36;
block_8:
        func_001350C8(4, 0x1F4, 0xFA, func_0013C418(var_4), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
        break;
    case 2:
        var_4 = 0x37;
        goto block_8;
    case 3:
        func_001350C8(4, 0x1F4, 0xFA, func_0013C418(0x38), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
        break;
    }
    if (*(s32 *)0xF5BA64 != 0) {
        func_00146978(0);
        return;
    }
    if (func_0015B3B0(&func_0037B300 + 0x290) != 0) {
        func_001388F8(m2c_sp, 1, &func_0015D188, &func_0015CEA8, &func_0015D150);
        var_17 = 0;
loop_15:
        if (var_17 < M2C_FIELD(&func_00330398, s32 *, 0x364)) {
            temp_16 = M2C_FIELD(&func_00330398, s32 *, 0x358) + (var_17 * 0x20C) + 0x10C;
            if (func_0019CC64(temp_16, func_0015B3B0(&func_0037B300 + 0x220)) != 0) {
                var_17 += 1;
                goto loop_15;
            }
            func_0015CE40(var_17);
        }
        func_00138918(m2c_sp);
        return;
    }
    func_001388F8(m2c_sp, 1, &func_0015CE70, &func_0015CEA8, &func_0015D150);
    func_00138918(m2c_sp, func_00146978);
}

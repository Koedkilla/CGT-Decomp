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
M2C_UNK func_00138918();                      /* extern */
s32 func_0013C418();                         /* extern */
M2C_UNK func_0014CAE8();                /* extern */
s32 func_0015B408();              /* extern */
M2C_UNK func_0015DA88(); /* extern */
M2C_UNK func_0016C7F8();         /* extern */
M2C_UNK func_0019C8DC();    /* extern */

extern M2C_UNK func_0015DD80;
extern M2C_UNK func_0015DDA8;
extern M2C_UNK func_0015DE80;
extern M2C_UNK func_00325060;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_00330398;

void func_0014CB60(s32 arg0) {
    s32 sp20;
    s32 sp30;
    M2C_UNK var_4_2;
    s32 *var_4;
    s32 temp_2;
    s32 temp_5;

    if (arg0 >= 0) {
        if (arg0 >= 2) {
            if (arg0 != 2) {
                return;
            }
            func_0019C8DC(m2c_sp, 0, 0x10);
            if (M2C_FIELD(&func_00325060, s32 *, 0x24) != 0) {
                sp30 = 0x5C;
                sp20 = 0x61;
                func_0016C7F8(M2C_FIELD(&func_00325060, s32 *, 0x24), &sp20, 2);
            }
        } else if (M2C_FIELD(&func_0032DE18, s32 *, 0xED4) != -1) {
            temp_2 = func_0015B408(((M2C_UNK *)0x0037B7B8), -1);
            if (temp_2 != 2) {
                if (temp_2 < 3) {
                    var_4 = &func_00330398 + 0x35C;
                    if (temp_2 != 1) {

                    } else {
                        var_4_2 = 0x27;
                        goto block_13;
                    }
                } else {
                    var_4 = &func_00330398 + 0x35C;
                    if (temp_2 != 3) {

                    } else {
                        func_001350C8(4, 0x1F4, 0xFA, func_0013C418(0x29), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
                        goto block_15;
                    }
                }
            } else {
                var_4_2 = 0x28;
block_13:
                func_001350C8(4, 0x1F4, 0xFA, func_0013C418(var_4_2), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
block_15:
                var_4 = &func_00330398 + 0x35C;
            }
            temp_5 = *var_4;
            M2C_FIELD(&func_0032DE18, s32 *, 0xEDC) = 0;
            if (M2C_FIELD(&func_0032DE18, s32 *, 0xED4) < temp_5) {
                func_001388F8(m2c_sp, 1, &func_0015DD80, &func_0015DDA8, &func_0015DE80);
                func_0015DA88(M2C_FIELD(&func_0032DE18, s32 *, 0xED4), func_0014CAE8);
                func_00138918(m2c_sp);
            } else {
                func_0014CAE8(0x64, temp_5);
            }
        } else {
            func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x34), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
        }
    }
}

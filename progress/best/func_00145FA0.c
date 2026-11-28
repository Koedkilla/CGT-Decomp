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

M2C_UNK func_001350C8(); /* extern */
s32 func_0013C418();                /* extern */
M2C_UNK func_00146CB0();                            /* extern */
s32 func_0015B408();              /* extern */
M2C_UNK func_0015DA40();                      /* extern */

extern M2C_UNK func_00145EE8;
extern M2C_UNK func_00325060;
extern M2C_UNK func_0032F178;
extern M2C_UNK func_00330398;

void func_00145FA0(s32 arg0) {
    M2C_UNK var_4;
    s32 *var_16;
    s32 temp_2;

    if (arg0 >= 0) {
        func_0015DA40(&func_0032F178 + 0x248);
        func_001350C8(0, 0x1F4, 0xFA, func_0013C418(0x39), &func_00145EE8, M2C_FIELD(&func_00325060, s32 *, 0x24));
        return;
    }
    func_00146CB0();
    if (arg0 != -0xC) {
        if (arg0 < -0xB) {
            var_16 = &func_00325060 + 0x24;
            if (arg0 != -0x10) {

            } else {
                temp_2 = func_0015B408(((M2C_UNK *)0x0037B510), -1);
                switch (temp_2) {                   /* irregular */
                case 3:
                    var_4 = 0x4B;
block_27:
                    var_16 = &func_00325060 + 0x24;
                    func_001350C8(2, 0x1F4, 0xFA, func_0013C418(var_4, 2), NULL, M2C_FIELD(&func_00325060, s32 *, 0x24));
                    break;
                case 1:
                    var_4 = 0x3A;
                    if (M2C_FIELD(&func_00330398, s32 *, 0x370) == 2) {
                        var_4 = 0x4C;
                    }
                    goto block_27;
                case 2:
                    var_4 = 0x3A;
                    if (M2C_FIELD(&func_00330398, s32 *, 0x37C) == temp_2) {
                        var_4 = 0x4D;
                    }
                    goto block_27;
                default:
                    var_16 = &func_00325060 + 0x24;
                    func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x3A, 2), NULL, M2C_FIELD(&func_00325060, s32 *, 0x24));
                    break;
                }
            }
            /* Duplicate return node #29. Try simplifying control flow for better match */
            func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x3A), NULL, *var_16);
            return;
        }
        var_16 = &func_00325060 + 0x24;
        if (arg0 == -8) {
            func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x3D), NULL, M2C_FIELD(&func_00325060, s32 *, 0x24));
            return;
        }
        func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x3A), NULL, *var_16);
        return;
    }
    if (func_0015B408(((M2C_UNK *)0x0037B510), -1) == 3) {
        func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x59), NULL, M2C_FIELD(&func_00325060, s32 *, 0x24));
        return;
    }
    func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x58), NULL, M2C_FIELD(&func_00325060, s32 *, 0x24));
}

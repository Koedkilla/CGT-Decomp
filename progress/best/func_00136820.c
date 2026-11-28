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
M2C_UNK func_0012B890();                 /* extern */
M2C_UNK func_00136908();                    /* extern */
M2C_UNK func_0016CF38();                /* extern */
extern M2C_UNK func_00325060;

void func_00136820(s64 arg1) {
    s32 temp_3;
    s32 var_4_2;
    s64 temp_5;
    s64 var_4;
    void *temp_2;

    temp_3 = *(s32 *)0xF54FB4;
    temp_5 = (s64) (arg1 << 0x20) >> 0x20;
    if ((u32) (temp_3 - 2) < 2U) {
        var_4 = M2C_FIELD((&func_00325060 + 0x40), s64 *, 0x100);
    } else {
        temp_2 = &func_00325060 + 0x40;
        if (temp_3 == 5) {
            var_4 = M2C_FIELD(temp_2, s64 *, 0x150);
        } else {
            var_4 = M2C_FIELD(temp_2, s64 *, 0xB0);
        }
    }
    switch (temp_5) {                               /* irregular */
    case 0:
        var_4 = (s64) *(s32 *)0xF54FA8;
        if (var_4 != 0) {
            func_0012B890((s32) var_4, m2c_sp);
            func_0016CF38(*(s32 *)0xF54F9C, 0xFF);
            var_4_2 = *(s32 *)0xF54FA8;
            goto block_12;
        }
        if (temp_5 == 1) {
            var_4 = (s64) *(s32 *)0xF54FAC;
            if (var_4 != 0) {
                func_0012B890((s32) var_4, m2c_sp);
                func_0016CF38(*(s32 *)0xF54FA0, 0xFF);
                var_4_2 = *(s32 *)0xF54FAC;
block_12:
                func_0016CF38(var_4_2, 0xFF);
                return;
            }
        }
    default:
        func_00136908((s32) var_4, temp_5);
        return;
    }
}

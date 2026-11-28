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

M2C_UNK func_0011F020();  /* extern */
extern M2C_UNK func_00323168;

void ovl_netgui_a_func_0011EF70(u8 **arg0, s32 arg1) {
    s32 var_5;
    s32 var_6;
    s32 var_6_2;
    u32 temp_3;
    u32 var_3;
    u8 *temp_7;
    u8 *var_4;
    u8 *var_7;
    u8 temp_2;

    var_5 = arg1;
    temp_7 = *arg0;
    if (var_5 <= -1) {
        var_5 = M2C_FIELD(&func_00323168, s32 *, 0x1DC);
    }
    var_3 = 0x800;
    if ((u32) var_5 < 0x80U) {
        *temp_7 = (u8) var_5;
        var_7 = temp_7 + 1;
        /* Duplicate return node #10. Try simplifying control flow for better match */
        *arg0 = var_7;
        return;
    }
    var_6 = 1;
    if ((u32) var_5 >= 0x800U) {
        do {
            var_3 <<= 5;
            var_6 += 1;
        } while ((u32) var_5 >= var_3);
    }
    var_7 = temp_7 + (var_6 + 1);
    var_4 = var_7;
    var_6_2 = var_6 - 1;
    temp_3 = ((1 << (7 - var_6)) - 1) & 0xFF;
    if (var_6_2 != -1) {
        do {
            var_4 -= 1;
            temp_2 = (var_5 & 0x3F) | 0x80;
            var_5 = (s32) ((u32) var_5 >> 6);
            M2C_FIELD(var_4, u8 *, 0) = temp_2;
            var_6_2 -= 1;
        } while (var_6_2 != -1);
        M2C_FIELD(var_4, s8 *, -1) = (s8) (~temp_3 | (var_5 & (temp_3 >> 1)));
        *arg0 = var_7;
        return;
    }
    func_0011F020(var_4, (u8) var_5, var_6_2, var_7, arg0);
}

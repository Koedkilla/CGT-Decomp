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
M2C_UNK func_0016C7F8();     /* extern */
s32 func_00190B30(); /* extern */
s64 func_00190BB8();                /* extern */
M2C_UNK func_00190CE0(); /* extern */

void func_00186608(void *arg0) {
    M2C_UNK sp8;
    s32 sp10;
    u64 sp18;
    s32 sp20;
    s64 sp28;
    M2C_UNK sp400;
    M2C_UNK sp800;
    M2C_UNK sp810;
    M2C_UNK sp820;
    void *sp830;
    void *sp834;
    s32 temp_10;
    s32 temp_2;
    s32 temp_2_3;
    s32 temp_5;
    s32 var_23;
    s32 var_30;
    s64 temp_2_2;
    void *temp_19;
    void *temp_3;
    void *temp_4;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;
    void *var_16;
    void *var_20;
    void *var_21;
    void *var_22;

    temp_3 = arg0 + 0x9D0;
    if (M2C_FIELD(arg0, s32 *, 0x988) != 0) {
        temp_6 = arg0 + 0x9C0;
        temp_7 = arg0 + 0x9E0;
        temp_4 = arg0 + 0x9F0;
        temp_8 = arg0 + 0xA00;
        temp_9 = arg0 + 0x960;
        temp_5 = M2C_FIELD(arg0, s32 *, 0xA14);
        temp_10 = M2C_FIELD(arg0, s32 *, 0xA18);
        temp_19 = arg0 + 0x990;
        if (M2C_FIELD(arg0, s32 *, 0x918) == 0) {
            var_16 = temp_6;
            var_20 = temp_3;
            var_21 = temp_7;
            var_22 = temp_4;
            sp830 = temp_8;
            var_23 = temp_5;
            sp834 = temp_9;
            var_30 = temp_10;
        } else {
            sp834 = temp_8;
            var_20 = temp_6;
            sp830 = temp_9;
            var_16 = temp_3;
            var_22 = temp_7;
            var_21 = temp_4;
            var_30 = temp_5;
            var_23 = temp_10;
        }
        if (func_00190B30(temp_19, temp_5, temp_6, temp_7, temp_8, temp_9, temp_10) != 0) {
            M2C_FIELD(arg0, s32 *, 0x988) = 0;
            return;
        }
        func_00190CE0(temp_19, &sp800, var_16, var_20);
        temp_2 = 0 * 0x10;
        *(m2c_sp + temp_2) = 0x6A;
        *(&sp8 + temp_2) = (u64) ((s64) &sp800 << 0x20) >> 0x20;
        func_00190CE0(temp_19, &sp810, var_21, var_22);
        sp10 = 0x39;
        sp18 = (u64) ((s64) &sp810 << 0x20) >> 0x20;
        temp_2_2 = func_00190BB8(temp_19, var_23, var_30);
        sp20 = 0x48;
        sp28 = temp_2_2;
        func_00190CE0(temp_19, &sp820, sp830, sp834);
        temp_2_3 = 0 * 0x10;
        M2C_FIELD((m2c_sp + temp_2_3), u64 *, 0x408) = (u64) ((u64) ((s64) &sp820 << 0x20) >> 0x20);
        *(&sp400 + temp_2_3) = 0xC8;
        func_0016C7F8(M2C_FIELD(arg0, s32 *, 0x984), m2c_sp, 3);
        func_0016C7F8(M2C_FIELD(arg0, s32 *, 0x980), &sp400, 1);
    }
}

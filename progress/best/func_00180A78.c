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
s32 func_00371C68();                         /* extern */
s32 func_00372068();                     /* extern */
s32 func_00372938();                         /* extern */
extern void *D_005627C8;

s32 func_00180A78(void) {
    u8 sp0;
    s32 temp_17;
    s32 temp_2_2;
    s32 var_18;
    s32 var_2;
    u8 temp_2;
    void *temp_3;

    if (D_005627C8 == NULL) {
        var_2 = 0;
    } else {
        temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
        var_2 = M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x214)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x210), D_005627C8);
    }
    if (var_2 != 0) {
        var_18 = 0;
        temp_17 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
        sp0 = 0;
        do {
            temp_2_2 = func_00372938(temp_17, sp0);
            if ((temp_2_2 == 1) && (func_00371C68(temp_17, sp0) == temp_2_2)) {
                var_18 = ((func_00372068(temp_17, m2c_sp) ^ 1) == 0) ? (var_18 + 1) : var_18;
            }
            temp_2 = sp0 + 1;
            sp0 = temp_2;
        } while ((u32) (temp_2 & 0xFF) < 4U);
        return var_18;
    }
    return 4;
}

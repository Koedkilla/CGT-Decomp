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
M2C_UNK func_004C7374();    /* extern */

s32 func_002CF320(void *arg0, s32 arg1) {
    s16 temp_18;
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;
    u16 temp_2_3;
    u16 temp_4;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x24);
    temp_4 = M2C_FIELD(arg0, u16 *, 0x30);
    temp_18 = (s16) M2C_FIELD(arg0, u16 *, 0x30);
    if (arg1 != 0) {
        temp_2 = temp_17 + 1;
        M2C_FIELD(arg0, s32 *, 0x24) = temp_2;
        if (temp_2 == 1) {
            M2C_FIELD(arg0, u16 *, 0x30) = (u16) (temp_4 | 0x100);
            goto block_6;
        }
        goto block_4;
    }
    temp_2_2 = temp_17 - 1;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_2_2;
    if (temp_2_2 > 0) {
        goto block_4;
    }
    temp_2_3 = temp_4 & ~0x100;
    M2C_FIELD(arg0, u16 *, 0x30) = temp_2_3;
    if (temp_2_3 & 1) {
block_6:
        func_004C7374(m2c_sp, 0, 0x20);
        var_2 = M2C_FIELD(arg0, s32 (**)(void *, s32, void *, u16), 0xCC)(arg0, (0x8020 << 0x10) | 0x6910, m2c_sp, M2C_FIELD(arg0, u16 *, 0x30));
        if (var_2 != 0) {
            M2C_FIELD(arg0, u16 *, 0x30) = (u16) temp_18;
            M2C_FIELD(arg0, s32 *, 0x24) = temp_17;
        }
    } else {
block_4:
        var_2 = 0;
    }
    return var_2;
}

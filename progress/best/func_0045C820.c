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
s32 func_0045C700(); /* extern */
M2C_UNK func_0045C7C8();                            /* extern */

void func_0045C820(void *arg0, s32 arg1, s32 arg2) {
    u8 sp0;
    s32 sp4;
    s32 temp_19;
    s32 temp_2;
    s32 var_17_2;
    s8 *var_2;
    s8 var_17;
    u8 *temp_2_2;
    u8 *temp_2_3;
    u8 *var_18;
    u8 temp_4;

    temp_19 = arg2 & 0xFF;
    if (temp_19 == 0) {
        func_0045C7C8();
        return;
    }
    var_17 = -1;
    var_2 = arg0 + 0xFF;
    do {
        *var_2 = var_17;
        var_17 -= 1;
        var_2 -= 1;
    } while (var_17 >= 0);
    sp4 = 0;
    var_17_2 = 0xFF;
    sp0 = 0;
    var_18 = arg0 + 0xFF;
    do {
        temp_2 = func_0045C700(arg0, var_17_2, arg1, temp_19, m2c_sp, &sp4);
        var_17_2 -= 1;
        temp_2_2 = arg0 + temp_2;
        temp_4 = *var_18;
        *var_18 = *temp_2_2;
        *temp_2_2 = temp_4;
        var_18 -= 1;
    } while (var_17_2 >= 0);
    M2C_FIELD(arg0, u8 *, 0x100) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 0x101) = (u8) M2C_FIELD(arg0, u8 *, 3);
    temp_2_3 = arg0 + sp0;
    M2C_FIELD(arg0, u8 *, 0x102) = (u8) M2C_FIELD(arg0, u8 *, 5);
    M2C_FIELD(arg0, u8 *, 0x103) = (u8) M2C_FIELD(arg0, u8 *, 7);
    sp0 = 0;
    sp4 = 0;
    M2C_FIELD(arg0, u8 *, 0x104) = (u8) *temp_2_3;
}

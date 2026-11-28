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
s32 func_004D56A0();                     /* extern */
s32 func_004D56B0();                     /* extern */
M2C_UNK func_004D82E8();                 /* extern */
extern s32 D_007F5020;

s32 func_004D7FE8(s32 arg0, s32 arg1, void *arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 temp_18;
    s32 temp_5;
    s32 var_18;

    if ((u32) (arg3 - 0x10) >= 0x61U) {
        return 0;
    }
    var_18 = 0;
    if (arg6 > 0) {
        M2C_FIELD(arg2, s32 *, 4) = arg5;
        var_18 = 1;
        M2C_FIELD(arg2, u8 *, 0) = (s32) (M2C_FIELD(arg2, u8 *, 0) | (arg6 << 8));
        sp4 = arg5;
        sp8 = arg6;
        spC = 0;
        if (arg1 & 4) {
            func_004D82E8(arg4, arg6);
        }
    } else {
        M2C_FIELD(arg2, s32 *, 4) = 0;
        M2C_FIELD(arg2, u8 *, 0) = (s32) M2C_FIELD(arg2, u8 *, 0);
    }
    temp_5 = var_18 * 0x10;
    *(m2c_sp + temp_5) = arg2;
    *(&sp4 + temp_5) = D_007F5020;
    *(&sp8 + temp_5) = arg3;
    M2C_FIELD(arg2, s32 *, 8) = arg0;
    M2C_FIELD(arg2, u8 *, 0) = (u8) arg3;
    *(&spC + temp_5) = 0x44;
    temp_18 = var_18 + 1;
    func_004D82E8(arg2, arg3);
    if (arg1 & 1) {
        return func_004D56B0();
    }
    return func_004D56A0();
}

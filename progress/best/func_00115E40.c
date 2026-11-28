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


extern M2C_UNK func_003767F8;

void func_00115E40(void *arg0, s32 arg1, s32 arg2) {
    s128 *var_2;
    s128 *var_3;
    s32 var_17;
    void *temp_5;
    void *var_16;

    var_2 = &func_003767F8 + 0xC8;
    temp_5 = var_2 + 0x80;
    var_3 = arg0 + 0x60;
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    do {
        M2C_FIELD(var_3, s128 *, 0) = M2C_FIELD(var_2, s128 *, 0);
        M2C_FIELD(var_3, s128 *, 0x10) = (s128) M2C_FIELD(var_2, s128 *, 0x10);
        var_2 += 0x20;
        var_3 += 0x20;
    } while (var_2 != temp_5);
    var_16 = arg0;
    *var_3 = *var_2;
    var_17 = 8;
    do {
        var_17 -= 1;
        M2C_FIELD(var_16, s32 *, 0x60) = (s32) (M2C_FIELD((*(void * *)0x0037FF78), s32 (**)(s32), 0xE8)(M2C_FIELD(var_16, s32 *, 0x60)) + arg1);
        M2C_FIELD(var_16, s32 *, 0x64) = (s32) (M2C_FIELD((*(void * *)0x0037FF78), u16 (**)(s32), 0xE4)(M2C_FIELD(var_16, s32 *, 0x64)) + arg2);
        M2C_FIELD(var_16, s32 *, 0x68) = M2C_FIELD((*(void * *)0x0037FF78), s32 (**)(s32), 0xE8)(M2C_FIELD(var_16, s32 *, 0x68));
        M2C_FIELD(var_16, u16 *, 0x6C) = M2C_FIELD((*(void * *)0x0037FF78), s32 (**)(s32), 0xE8)((s32) M2C_FIELD(var_16, u16 *, 0x6C));
        M2C_FIELD(var_16, u16 *, 0x6E) = M2C_FIELD((*(void * *)0x0037FF78), u16 (**)(s32), 0xE4)((s32) M2C_FIELD(var_16, u16 *, 0x6E));
        var_16 += 0x10;
    } while (var_17 >= 0);
}

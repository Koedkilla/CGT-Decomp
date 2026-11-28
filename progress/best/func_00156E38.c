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

M2C_UNK func_0013E370(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_00156BC0(s64);                         /* extern */
M2C_UNK func_0015B368(M2C_UNK *, s64);              /* extern */
M2C_UNK func_0015B448(M2C_UNK *);                   /* extern */
M2C_UNK func_0015B8A8();                            /* extern */


extern M2C_UNK func_0037BFE8;
extern M2C_UNK func_0037C1A0;

void func_00156E38(s64 arg1) {
    M2C_UNK *temp_16;
    s64 temp_17;

    temp_17 = (s64) (arg1 << 0x20) >> 0x20;
    func_0015B448(&func_0037BFE8 + 0x128);
    func_0015B448(&func_0037BFE8 + 0x138);
    func_0015B448(((M2C_UNK *)0x0037C128));
    func_0015B448(&func_0037BFE8 + 0x150);
    temp_16 = &func_0037BFE8 + 0x108;
    func_0015B448(temp_16);
    func_0015B448(&func_0037BFE8 + 0x160);
    func_0015B448(&func_0037BFE8 + 0x170);
    func_0015B448(&func_0037BFE8 + 0x180);
    func_0015B448(&func_0037BFE8 + 0x190);
    func_0015B448(&func_0037BFE8 + 0x1A0);
    func_0015B448(((M2C_UNK *)0x0037C190));
    func_0015B448(&func_0037C1A0);
    func_0015B448(&func_0037C1A0 + 0x10);
    func_0015B368(temp_16, temp_17);
    func_0015B8A8();
    func_00156BC0(temp_17);
    func_0013E370(0, 1);
}

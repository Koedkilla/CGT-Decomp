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
M2C_UNK func_0036BC50();                     /* extern */
M2C_UNK func_0036C0A8();             /* extern */
M2C_UNK func_0036CF28();                      /* extern */
M2C_UNK func_0036F410();  /* extern */
M2C_UNK func_00371950();                         /* extern */
M2C_UNK func_00371FC0();                /* extern */
M2C_UNK func_00372018();                /* extern */
M2C_UNK func_00372088();                /* extern */

void func_0036C7C8(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0) != 9) {
        func_0036BC50(9);
        func_00371FC0(M2C_FIELD(arg0, s32 *, 0x11C), 0x40);
        func_00372088(M2C_FIELD(arg0, s32 *, 0x11C), 0);
        func_00372018(M2C_FIELD(arg0, s32 *, 0x11C), 1);
        func_00371950(M2C_FIELD(arg0, s32 *, 0x11C));
        func_0036CF28(arg0);
        func_0036C0A8(arg0, 0);
        func_0036F410(M2C_FIELD(arg0, s32 *, 0x11C) + 0x238, m2c_sp, 9, arg1 + 8, 0x20);
    }
}

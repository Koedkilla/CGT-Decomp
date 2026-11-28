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
s32 func_0029DFD0();                             /* extern */
M2C_UNK func_004C90E0(); /* extern */
extern M2C_UNK D_00611D88;

void func_00446578(void *arg0, s32 arg1) {
    s32 sp0;
    u16 sp4;
    s32 temp_2;

    func_004C90E0(arg1, &D_00611D88, m2c_sp, &sp4);
    temp_2 = func_0029DFD0(sp0);
    sp0 = temp_2;
    if ((temp_2 != 0) && (sp4 != 0) && ((M2C_FIELD(arg0, s32 *, 0x10C) != temp_2) || (M2C_FIELD(arg0, u16 *, 0x110) != sp4))) {
        M2C_FIELD(arg0, u16 *, 0x110) = sp4;
        M2C_FIELD(arg0, s32 *, 0x10C) = temp_2;
        M2C_FIELD(arg0, M2C_UNK (**)(s32, u16, s32), 0xA8)(temp_2, sp4, M2C_FIELD(arg0, s32 *, 0x114));
    }
}

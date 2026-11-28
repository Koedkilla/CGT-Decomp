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
M2C_UNK func_004122C0();                /* extern */
M2C_UNK func_00412580(); /* extern */
M2C_UNK func_0053E410();                 /* extern */
extern void *D_0055F930;

void func_00334360(void *arg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;

    func_004122C0(M2C_FIELD(D_0055F930, s32 *, 0x2C), M2C_FIELD(arg0, u8 *, 0xD8), arg0 + 0x50);
    func_0053E410(m2c_sp, M2C_FIELD(arg0, s32 *, 0xC4));
    sp0 *= spC;
    sp4 *= spC;
    sp8 *= spC;
    spC = 1.0f;
    func_00412580(M2C_FIELD(D_0055F930, s32 *, 0x2C), M2C_FIELD(arg0, u8 *, 0xD8), m2c_sp, 1, 0);
}

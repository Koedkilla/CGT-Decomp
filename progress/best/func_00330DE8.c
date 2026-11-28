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
M2C_UNK func_00330398();              /* extern */
f32 func_00406F50();                             /* extern */
f32 func_00406F58(); /* extern */
extern s32 D_0055F97C;
extern void *D_0055F980;

void func_00330DE8(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 sp18;
    f32 temp_f20;

    sp18 = fparg2;
    temp_f20 = func_00406F58(D_0055F97C, M2C_FIELD(D_0055F980, s32 *, 0xD4), fparg0, fparg1, M2C_FIELD(arg0, s32 *, 0x2B0), M2C_FIELD(arg0, s32 *, 0x2B4), arg1);
    sp18 *= temp_f20 / func_00406F50(D_0055F97C);
    func_00330398(arg0, m2c_sp);
}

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
M2C_UNK func_001C6B98();    /* extern */
M2C_UNK func_00306E30(); /* extern */
s128 *func_00360F30();                      /* extern */
extern s32 D_0055F9D0;
extern s32 D_0055F9FC;

void func_0019C738(s32 arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    s32 sp38;                                       /* compiler-managed */
    s128 sp40;
    s128 temp_9;
    s64 temp_6;
    s64 temp_7;

    temp_9 = *func_00360F30(D_0055F9D0, arg0);
    sp40 = temp_9;
    if (arg2 != 0) {
        sp38 = 0;
        temp_6 = 0x8000 << 0x11;
        temp_7 = 0x8000 << 0x12;
        sp38 = (s64) sp38 | temp_6 | temp_7;
        func_00306E30(D_0055F9FC, m2c_sp, temp_6, temp_7, 6, temp_9, temp_9, fparg0, arg2, fparg1, 0, 6, arg1, 0, 0, 0, 0);
        func_001C6B98(&sp40, 6, 1);
    }
}

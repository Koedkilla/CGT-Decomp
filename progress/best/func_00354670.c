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
s32 func_004C9EE8();                   /* extern */
M2C_UNK func_004DA610();            /* extern */

void func_00354670(s32 arg0, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7, f32 fparg0, f32 fparg2, f32 fparg4, f32 fparg6) {
    f32 sp450;
    f32 sp454;
    f32 sp458;
    f32 sp45C;
    s64 sp460;
    s64 sp468;
    s64 sp470;
    s64 sp478;
    s64 sp480;
    s64 sp488;

    sp460 = arg2;
    sp468 = arg3;
    sp470 = arg4;
    sp478 = arg5;
    sp480 = arg6;
    sp488 = arg7;
    sp450 = fparg0;
    sp454 = fparg2;
    sp458 = fparg4;
    sp45C = fparg6;
    func_004DA610(arg0, m2c_sp, func_004C9EE8(m2c_sp, &sp460));
}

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

M2C_UNK func_0032F5A0(); /* extern */

void func_0032FBB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 arg_sp0, u8 arg_sp8, u8 arg_sp10, u8 arg_sp18, u8 arg_sp20, s32 arg_sp28) {
    if ((arg3 != 0) && (arg4 != 0)) {
        func_0032F5A0(arg5 & 0xFF, arg6 & 0xFF, arg7 & 0xFF, (s32) arg_sp0, 1, arg_sp28);
        func_0032F5A0(arg0, arg1, arg2, arg3, arg4, (s32) arg_sp8, arg_sp10, arg_sp18, (s32) arg_sp20, 0, arg_sp28);
    }
}

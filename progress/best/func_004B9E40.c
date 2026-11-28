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
s32 func_003666C0();                                /* extern */
s32 func_00375430();                                /* extern */
s32 func_004BA1B8();                                /* extern */
M2C_UNK func_004BC4E8(); /* extern */
s32 func_004C6458();                         /* extern */

void func_004B9E40(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((M2C_FIELD(arg0, s32 *, 4) != 0) && (func_004BA1B8() != 0) && (func_00375430() == 0) && (func_003666C0() != 1) && (func_004C6458(0x75) == 0)) {
        func_004BC4E8(arg0 + 0x4A1C, 0x17, m2c_sp, 0x10, arg1, arg2 & 0xFFFF, arg3, arg4);
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
    }
}

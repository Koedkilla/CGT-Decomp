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

static void *saved_reg_gp;
M2C_UNK func_0011F658();                            /* extern */
s32 func_001AEBE8();                                /* extern */
M2C_UNK func_001AEC38();            /* extern */
extern M2C_UNK func_00323168;

s32 func_0011F580(s32 arg0, s32 arg1) {
    s32 temp_17;
    s32 temp_2;

    if (M2C_FIELD(&func_00323168, s32 *, 0x260) < 0) {
        func_0011F658();
    }
    temp_2 = func_001AEBE8();
    temp_17 = *(s32 *)0xF45A48;
    *(s32 *)0xF45A50 = arg1;
    *(s32 *)0xF45A48 = arg0;
    *(s32 *)0xF45A4C = saved_reg_gp;
    if (temp_2 != 0) {
        func_001AEC38(0xF40000, 0xF40000);
    }
    return temp_17;
}

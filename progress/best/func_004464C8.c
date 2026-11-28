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
M2C_UNK func_00446230();         /* extern */
M2C_UNK func_00446330();    /* extern */
M2C_UNK func_004C7848();                 /* extern */
s32 func_004C7960();                          /* extern */

void func_004464C8(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_16_2;
    s32 temp_17;
    void *temp_16;

    if ((arg3 > 0) && (arg3 < 0x42) && (M2C_FIELD((arg3 + arg2), s8 *, -1) == 0)) {
        temp_16 = arg0 + 0x44;
        func_004C7848(m2c_sp, arg2);
        temp_17 = arg3 - 1;
        func_00446330(temp_16, func_004C7960(temp_16), m2c_sp, temp_17);
        func_00446230(m2c_sp, temp_17, arg1 + M2C_FIELD(arg1, s32 *, 0x800));
        temp_16_2 = M2C_FIELD(arg1, s32 *, 0x800);
        M2C_FIELD(arg1, s32 *, 0x800) = (s32) (temp_16_2 + 1 + func_004C7960(arg1 + temp_16_2));
    }
}

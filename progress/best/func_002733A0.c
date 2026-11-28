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
s32 func_00320F50();                    /* extern */
s32 func_003C1AB0();           /* extern */
M2C_UNK func_003D7740();   /* extern */
M2C_UNK func_004C5DA0();      /* extern */
extern s32 D_005520AC;
extern M2C_UNK D_005F97B0;

s32 func_002733A0(s32 arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_17;

    if (arg1 != 0x15) {
        return 0;
    }
    temp_16 = arg0 + 0x24;
    func_003D7740(func_003C1AB0(temp_16, 0x815E9406, 0), m2c_sp, 0, 0);
    temp_17 = func_003C1AB0(temp_16, 0x5909231A, 0);
    func_004C5DA0(m2c_sp, &D_005F97B0, func_00320F50(D_005520AC, 0xA7BF2BE7));
    func_003D7740(temp_17, m2c_sp, 0);
    return 1;
}

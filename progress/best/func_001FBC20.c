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
M2C_UNK func_00178D80(); /* extern */
s32 func_00181698();                                /* extern */
s32 func_00181880();                                /* extern */
s32 func_001818B0();                                /* extern */
s32 func_001F0D78();                          /* extern */
M2C_UNK func_0026C150(); /* extern */
s32 func_00320F50();                    /* extern */
M2C_UNK func_004C5DA0(); /* extern */
extern s32 D_005520AC;
extern M2C_UNK D_005F69C8;

void func_001FBC20(void *arg0, s32 arg1) {
    M2C_UNK sp20;
    s32 temp_17;

    if ((func_00181698() != 0) && (arg1 == 0)) {
        if (func_00181880() != 0) {
            func_00178D80(3, m2c_sp, 0, 0, 0x25, M2C_FIELD(arg0, s32 *, 4), 0);
            goto block_5;
        }
        if (func_001818B0() == 0) {
            goto block_5;
        }
    } else {
block_5:
        temp_17 = func_001F0D78(arg0);
        func_004C5DA0(&sp20, &D_005F69C8, temp_17, func_00320F50(D_005520AC, 0x60988046));
        func_0026C150(&sp20, 0xBB8, 0);
    }
}

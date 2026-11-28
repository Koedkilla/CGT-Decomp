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
s32 func_001F0818();                 /* extern */
void *func_003192A0();                      /* extern */
s32 func_00320F50();                        /* extern */
M2C_UNK func_00385548(); /* extern */
M2C_UNK func_004C5D58();            /* extern */
extern s32 D_005520AC;
extern u8 D_005623E8;
extern s32 D_006521E0;

s32 func_00180988(void *arg0) {
    s32 temp_16;
    s32 temp_5;
    void *temp_2;

    temp_5 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_5 == -1) {
        func_004C5D58(m2c_sp, func_00320F50(D_005520AC, M2C_FIELD(arg0, s32 *, 8)));
        goto block_4;
    }
    temp_2 = func_003192A0(D_0055F9C0, temp_5);
    if (M2C_FIELD(temp_2, u8 *, 0x46) != D_005623E8) {
        temp_16 = func_00320F50(D_005520AC, M2C_FIELD(arg0, s32 *, 8));
        func_004C5D58(m2c_sp, temp_16, func_001F0818(temp_2, 0));
block_4:
        func_00385548(D_006521E0, 0, m2c_sp, 3, 0x80FFFFFF);
    }
    return 0;
}

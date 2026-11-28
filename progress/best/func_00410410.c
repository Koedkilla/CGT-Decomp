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
M2C_UNK func_004C6520(); /* extern */
extern M2C_UNK D_0060D120;
extern M2C_UNK D_0060D128;

void func_00410410(M2C_UNK *arg0, s32 *arg1) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_5;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    func_004C6520(&D_0060D120, m2c_sp, &sp4);
    temp_5 = sp0 - 1;
    temp_3 = sp0 + sp4;
    sp0 = temp_5;
    *arg1 -= temp_3;
    if (temp_5 == -1) {
        goto block_5;
    }
loop_2:
    func_004C6520(arg0, &D_0060D128, &sp8);
    temp_2 = sp0 - 1;
    sp0 = temp_2;
    if (temp_2 != -1) {
        goto loop_2;
    }
    goto block_6;
block_4:
    func_004C6520(arg0, &D_0060D128, &sp8);
block_5:
block_6:
    temp_2_2 = sp4 - 1;
    sp4 = temp_2_2;
    if (temp_2_2 != -1) {
        goto block_4;
    }
    return;
}

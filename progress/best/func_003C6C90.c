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

void func_003C6C90(void *arg0) {
    u32 var_16;
    u8 temp_2;
    void *temp_17;
    void *temp_2_2;
    void *var_5;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    temp_17 = arg0 + 0x40;
    temp_2 = M2C_FIELD(temp_17, u8 *, 4);
    var_16 = 0;
    if (temp_2 == 0) {
        goto block_6;
    }
    var_5 = NULL;
    if (temp_2 <= 0U) {
        goto block_3;
    }
block_2:
    var_5 = *(s32 *)((var_16 * 4) + M2C_FIELD(arg0, s32 *, 0x40));
block_3:
    if (var_5 == NULL) {
        goto block_5;
    }
    temp_2_2 = M2C_FIELD(var_5, void **, 0x20);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x74)(var_5 + M2C_FIELD(temp_2_2, s16 *, 0x70), var_5);
block_5:
    var_16 += 1;
    if (var_16 < (u8) M2C_FIELD(temp_17, u8 *, 4)) {
        goto block_2;
    }
block_6:
    return;
}

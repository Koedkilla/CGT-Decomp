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

void func_003CAF30(void *arg0) {
    M2C_UNK (*temp_5)(void *, M2C_UNK);
    u32 var_16;
    u32 var_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *var_5;
    void *var_5_2;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    temp_3 = arg0 + 0x50;
    var_16 = 0;
    if (M2C_FIELD(temp_3, u8 *, 4) == 0) {
        goto block_6;
    }
    var_5 = NULL;
    if ((u8) M2C_FIELD(temp_3, u8 *, 4) <= 0U) {
        goto block_3;
    }
block_2:
    var_5 = *(s32 *)((var_16 * 4) + M2C_FIELD(arg0, s32 *, 0x50));
block_3:
    if (var_5 == NULL) {
        goto block_5;
    }
    temp_2 = M2C_FIELD(var_5, void **, 0x20);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0xB4)(var_5 + M2C_FIELD(temp_2, s16 *, 0xB0), var_5);
block_5:
    var_16 += 1;
    if (var_16 < (u8) M2C_FIELD(temp_3, u8 *, 4)) {
        goto block_2;
    }
block_6:
    temp_2_2 = M2C_FIELD(arg0, void **, 0x20);
    var_16_2 = 0;
    temp_5 = M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK), 0xB4);
    temp_5(arg0 + M2C_FIELD(temp_2_2, s16 *, 0xB0), temp_5);
    temp_3_2 = arg0 + 0x58;
    if (M2C_FIELD(temp_3_2, u8 *, 4) == 0) {
        goto block_12;
    }
    var_5_2 = NULL;
    if ((u8) M2C_FIELD(temp_3_2, u8 *, 4) <= 0U) {
        goto block_9;
    }
block_8:
    var_5_2 = *(s32 *)((var_16_2 * 4) + M2C_FIELD(arg0, s32 *, 0x58));
block_9:
    if (var_5_2 == NULL) {
        goto block_11;
    }
    temp_2_3 = M2C_FIELD(var_5_2, void **, 0x20);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *), 0xB4)(var_5_2 + M2C_FIELD(temp_2_3, s16 *, 0xB0), var_5_2);
block_11:
    var_16_2 += 1;
    if (var_16_2 < (u8) M2C_FIELD(temp_3_2, u8 *, 4)) {
        goto block_8;
    }
block_12:
    return;
}

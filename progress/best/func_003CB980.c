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

void func_003CB980(void *arg0, s32 arg1) {
    u32 var_16;
    u32 var_16_2;
    u8 temp_2;
    u8 temp_2_2;
    void *temp_17;
    void *temp_17_2;
    void *temp_3;
    void *temp_3_2;
    void *var_7;
    void *var_7_2;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_16 = 0;
    temp_17 = arg0 + 0x50;
    temp_2 = M2C_FIELD(temp_17, u8 *, 4);
    if (temp_2 == 0) {
        goto block_6;
    }
    var_7 = NULL;
    if (temp_2 <= 0U) {
        goto block_3;
    }
block_2:
    var_7 = *(s32 *)((var_16 * 4) + M2C_FIELD(arg0, s32 *, 0x50));
block_3:
    if (var_7 == NULL) {
        goto block_5;
    }
    temp_3 = M2C_FIELD(var_7, void **, 0x20);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32, void *, void *), 0x44)(var_7 + M2C_FIELD(temp_3, s16 *, 0x40), arg1, arg0, var_7);
block_5:
    var_16 += 1;
    if (var_16 < (u8) M2C_FIELD(temp_17, u8 *, 4)) {
        goto block_2;
    }
block_6:
    temp_17_2 = arg0 + 0x58;
    temp_2_2 = M2C_FIELD(temp_17_2, u8 *, 4);
    var_16_2 = 0;
    if (temp_2_2 == 0) {
        goto block_12;
    }
    var_7_2 = NULL;
    if (temp_2_2 <= 0U) {
        goto block_9;
    }
block_8:
    var_7_2 = *(s32 *)((var_16_2 * 4) + M2C_FIELD(arg0, s32 *, 0x58));
block_9:
    if (var_7_2 == NULL) {
        goto block_11;
    }
    temp_3_2 = M2C_FIELD(var_7_2, void **, 0x20);
    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32, void *, void *), 0x44)(var_7_2 + M2C_FIELD(temp_3_2, s16 *, 0x40), arg1, arg0, var_7_2);
block_11:
    var_16_2 += 1;
    if (var_16_2 < (u8) M2C_FIELD(temp_17_2, u8 *, 4)) {
        goto block_8;
    }
block_12:
    return;
}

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

void *func_003C1A50(void *arg0, s32 arg1) {
    s32 var_2;
    u32 var_6;
    u8 temp_2;
    void *var_3;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    temp_2 = M2C_FIELD(arg0, u8 *, 4);
    var_6 = 0;
    if (temp_2 == 0) {
        goto block_10;
    }
    if (temp_2 > 0U) {
        goto block_3;
    }
    var_3 = NULL;
    goto block_5;
block_3:
block_4:
    var_3 = *(s32 *)((var_6 * 4) + M2C_FIELD(arg0, s32 *, 0));
block_5:
    var_6 += 1;
    if (var_3 == NULL) {
        goto block_8;
    }
    var_2 = var_6 < temp_2;
    if (M2C_FIELD(var_3, s32 *, 0x10) != arg1) {
        goto block_9;
    }
    return var_3;
block_8:
    var_2 = var_6 < temp_2;
block_9:
    if (var_2 != 0) {
        goto block_4;
    }
block_10:
    return NULL;
}

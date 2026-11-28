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

s32 func_003C7B70();                          /* extern */
s32 func_003C8158();                          /* extern */

void *func_003C1C00(void *arg0, s32 arg1) {
    s32 var_17;
    u32 var_19;
    u8 temp_2;
    void *var_16;
    void *var_2;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_19 = 0;
    temp_2 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_2 == 0) {
        goto block_13;
    }
    var_16 = NULL;
    if (temp_2 <= 0U) {
        goto block_4;
    }
block_3:
    var_16 = *(s32 *)((var_19 * 4) + M2C_FIELD(arg0, s32 *, 0));
block_4:
    if (M2C_FIELD(var_16, s32 *, 0x10) != arg1) {
        goto block_6;
    }
    var_2 = var_16;
    goto block_14;
block_6:
    var_17 = 0;
    if (func_003C8158(var_16) != 1) {
        goto block_8;
    }
    var_17 = ((func_003C7B70(var_16) ^ 1) != 0) ? 0 : 1;
block_8:
    if (var_17 != 1) {
        goto block_10;
    }
    var_2 = func_003C1C00(var_16 + 0x40, arg1);
    if (var_2 != NULL) {
        goto block_15;
    }
block_10:
    var_19 += 1;
    if (var_19 >= (u8) M2C_FIELD(arg0, u8 *, 4)) {
        goto block_12;
    }
    goto block_3;
block_12:
block_13:
    var_2 = NULL;
block_14:
block_15:
    return var_2;
}

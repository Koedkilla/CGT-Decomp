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

M2C_UNK func_003C2540();         /* extern */

void func_003C2878(s32 arg0, void *arg1) {
    u32 var_16_2;
    u32 var_18;
    u8 temp_2;
    u8 temp_2_2;
    void *temp_17;
    void *temp_19;
    void *temp_3;
    void *var_16;
    void *var_5;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_18 = 0;
    temp_3 = M2C_FIELD(M2C_FIELD(arg1, void **, 4), void **, 0x28);
    temp_19 = temp_3 + 0x2D0;
    temp_2 = M2C_FIELD(temp_19, u8 *, 4);
    if (temp_2 == 0) {
        goto block_10;
    }
    if (temp_2 > 0U) {
        goto block_3;
    }
    var_16 = NULL;
    goto block_5;
block_3:
block_4:
    var_16 = *(s32 *)((var_18 * 4) + M2C_FIELD(temp_3, s32 *, 0x2D0));
block_5:
    temp_17 = var_16 + 0x24;
    func_003C2540(arg0, var_16, arg1);
    var_18 += 1;
    temp_2_2 = M2C_FIELD(temp_17, u8 *, 4);
    var_16_2 = 0;
    if (temp_2_2 == 0) {
        goto block_9;
    }
    var_5 = NULL;
    if (temp_2_2 <= 0U) {
        goto block_8;
    }
block_7:
    var_5 = *(s32 *)((var_16_2 * 4) + M2C_FIELD(var_16, s32 *, 0x24));
block_8:
    func_003C2540(arg0, var_5, arg1);
    var_16_2 += 1;
    if (var_16_2 < (u8) M2C_FIELD(temp_17, u8 *, 4)) {
        goto block_7;
    }
block_9:
    if (var_18 < (u8) M2C_FIELD(temp_19, u8 *, 4)) {
        goto block_4;
    }
block_10:
    return;
}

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

void func_003C6D10(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4) {
    f32 temp_f1;
    f32 temp_f2;
    s32 var_11;
    u32 temp_9;
    u32 var_12;
    u8 temp_2;
    void *temp_4;
    void *var_3;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    *arg1 = 0.0f;
    temp_4 = arg0 + 0x40;
    *arg2 = 0.0f;
    *arg3 = 0.0f;
    *arg4 = 0.0f;
    temp_2 = M2C_FIELD(temp_4, u8 *, 4);
    var_12 = 0;
    if (temp_2 == 0) {
        goto block_14;
    }
    if (temp_2 > 0U) {
        goto block_3;
    }
    var_3 = NULL;
    goto block_5;
block_3:
block_4:
    var_3 = *(s32 *)((var_12 * 4) + M2C_FIELD(arg0, s32 *, 0x40));
block_5:
    temp_9 = M2C_FIELD(var_3, u32 *, 0x1C);
    var_11 = 0;
    if (((temp_9 >> 0xF) & 1) != 1) {
        goto block_7;
    }
    var_11 = ((temp_9 >> 0x15) & 1) ? 1 : 0;
block_7:
    if (var_11 != 1) {
        goto block_13;
    }
    temp_f1 = M2C_FIELD(var_3, f32 *, 0x2C);
    temp_f2 = M2C_FIELD(var_3, f32 *, 0x30);
    if (!(*arg4 < temp_f1)) {
        goto block_10;
    }
    *arg4 = temp_f1;
block_10:
    if (!(*arg3 < temp_f2)) {
        goto block_12;
    }
    *arg3 = temp_f2;
block_12:
    *arg2 += temp_f1;
    *arg1 += temp_f2;
block_13:
    var_12 += 1;
    if (var_12 < (u8) M2C_FIELD(temp_4, u8 *, 4)) {
        goto block_4;
    }
block_14:
    return;
}

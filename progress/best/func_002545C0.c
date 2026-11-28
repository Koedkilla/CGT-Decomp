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

void *func_003C1AB0(); /* extern */
M2C_UNK func_003D7658();                 /* extern */

void func_002545C0(void *arg0, void *arg1, s32 arg3) {
    s32 var_7;
    u32 var_4;
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_20;
    void *temp_21;
    void *temp_2;
    void *temp_2_2;
    void *var_2;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_7 = arg3;
    if (arg1 != NULL) {
        goto block_2;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & 0xFFFF7FFF);
    return;
block_2:
    temp_16 = arg0 + 0x40;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 0x8000);
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0xDE4FACCA) {
        goto block_12;
    }
    var_4 = 0;
    if (M2C_FIELD(temp_16, u8 *, 4) == 0) {
        goto block_11;
    }
    var_7 = 0xFFFF7FFF;
    if ((u8) M2C_FIELD(temp_16, u8 *, 4) <= 0U) {
        goto block_7;
    }
block_6:
    var_2 = *(s32 *)((var_4 * 4) + M2C_FIELD(arg0, s32 *, 0x40));
    goto block_8;
block_7:
    var_2 = NULL;
block_8:
    var_4 += 1;
    M2C_FIELD(var_2, s32 *, 0x1C) = (s32) ((M2C_FIELD(var_2, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
    if (var_4 >= (u8) M2C_FIELD(temp_16, u8 *, 4)) {
        goto block_10;
    }
    goto block_6;
block_10:
block_11:
    temp_2 = func_003C1AB0(temp_16, 0xB065B50E, 0, var_7);
    M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x1C) & 0xFFFF7FFF);
block_12:
    temp_20 = func_003C1AB0(temp_16, 0x9D585A8A, 0);
    temp_18 = func_003C1AB0(temp_16, 0x55CFC69E, 0);
    temp_17 = func_003C1AB0(temp_16, 0x4EBDD123, 0);
    temp_21 = func_003C1AB0(temp_16, 0x5DCCF319, 0);
    temp_2_2 = func_003C1AB0(temp_16, 0x39E96C59, 0);
    if (temp_2_2 == NULL) {
        goto block_14;
    }
    M2C_FIELD(temp_2_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x1C) & 0xFFFF7FFF);
block_14:
    M2C_FIELD(temp_20, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_20, s32 *, 0x1C) & 0xFFFF7FFF);
    M2C_FIELD(temp_18, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_18, s32 *, 0x1C) & 0xFFFF7FFF);
    M2C_FIELD(temp_17, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_17, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
    func_003D7658(temp_17, M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 0x9C));
    M2C_FIELD(temp_21, void **, 0x58) = arg1;
    return;
}

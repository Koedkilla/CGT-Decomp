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

M2C_UNK func_003C3E80();                            /* extern */
M2C_UNK func_003C4EC0();            /* extern */
s32 func_003C4F58();                     /* extern */

void func_003C4D18(void *arg0, void *arg1) {
    s32 temp_21;
    s32 var_2;
    s32 var_5;
    u32 var_16;
    u32 var_19;
    u8 temp_2;
    void *temp_17;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    temp_17 = arg1 + 0x40;
    var_19 = 0;
    func_003C3E80();
loop_1:
    var_16 = 0;
    temp_21 = func_003C4F58(arg1, var_19);
    temp_2 = M2C_FIELD(temp_17, u8 *, 4);
    if (temp_2 == 0) {
        goto block_14;
    }
    if (temp_2 <= 0U) {
        goto block_5;
    }
block_4:
    var_2 = *(s32 *)((var_16 * 4) + M2C_FIELD(arg1, s32 *, 0x40));
    goto block_6;
block_5:
    var_2 = 0;
block_6:
    if (var_2 != temp_21) {
        goto block_11;
    }
    if (var_16 >= (u8) M2C_FIELD((arg0 + 0x40), u8 *, 4)) {
        goto block_9;
    }
    var_5 = *(s32 *)((var_16 * 4) + M2C_FIELD(arg0, s32 *, 0x40));
    goto block_10;
block_9:
    var_5 = 0;
block_10:
    func_003C4EC0(arg0, var_5, var_19);
block_11:
    var_16 += 1;
    if (var_16 >= (u8) M2C_FIELD(temp_17, u8 *, 4)) {
        goto block_13;
    }
    goto block_4;
block_13:
block_14:
    var_19 += 1;
    if (var_19 < 2U) {
        goto loop_1;
    }
    return;
}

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

s32 func_004EE948();                 /* extern */
M2C_UNK func_004F0AB8();                      /* extern */
M2C_UNK func_004F0CC0();             /* extern */

void func_004F0520(void *arg0) {
    s32 temp_17;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 var_4;
    s32 var_5;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    temp_17 = func_004EE948((void *)0xA);
    M2C_FIELD(arg0, s32 *, 0x160) = func_004EE948(arg0, 3);
    func_004EE948(arg0, 0x10);
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x160) - 2) >= 2U) {
        goto block_2;
    }
    M2C_FIELD(arg0, s32 *, 0x164) = func_004EE948(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x168) = func_004EE948(arg0, 3);
block_2:
    if (M2C_FIELD(arg0, s32 *, 0x160) != 3) {
        goto block_7;
    }
    M2C_FIELD(arg0, s32 *, 0x16C) = func_004EE948(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x170) = func_004EE948(arg0, 3);
    goto block_6;
block_5:
    func_004F0CC0(arg0, 8);
block_6:
block_7:
    if (func_004EE948(arg0, 1) != 0) {
        goto block_5;
    }
    func_004F0AB8(arg0);
    var_5 = 0;
    var_4 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x160) == 3) {
        goto block_13;
    }
    if (temp_17 == 0) {
        goto block_13;
    }
    if (temp_17 >= 0) {
        goto block_12;
    }
    var_5 = M2C_FIELD(arg0, s32 *, 0x864) == 0;
block_12:
    M2C_FIELD(arg0, s32 *, 0x864) = 0;
    var_4 = temp_17;
block_13:
    temp_3 = M2C_FIELD(arg0, s32 *, 0x85C) + temp_17;
    M2C_FIELD(arg0, s32 *, 0x1BC) = temp_3;
    if (var_5 == 0) {
        goto block_16;
    }
    if (var_4 < temp_17) {
        goto block_16;
    }
    M2C_FIELD(arg0, s32 *, 0x1BC) = (s32) (temp_3 + 0x400);
block_16:
    temp_2 = M2C_FIELD(arg0, s32 *, 0x860);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x1BC);
    M2C_FIELD(arg0, s32 *, 0x860) = (s32) ((temp_2 < temp_4) ? temp_4 : temp_2);
    return;
}

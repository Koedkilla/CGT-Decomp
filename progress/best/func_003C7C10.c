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

M2C_UNK func_003C2220();                /* extern */
M2C_UNK func_003C5900();             /* extern */
M2C_UNK func_004BD898();                      /* extern */
extern M2C_UNK D_00609FF8;

void func_003C7C10(void *arg0, s32 arg1) {
    s32 var_4;
    u32 var_16;
    u8 temp_3;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_16 = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &D_00609FF8;
    temp_3 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_3 == 0) {
        goto block_6;
    }
    var_4 = 0;
    if (temp_3 <= 0U) {
        goto block_3;
    }
block_2:
    var_4 = *(s32 *)((var_16 * 4) + M2C_FIELD(arg0, s32 *, 0));
block_3:
    if (var_4 == 0) {
        goto block_5;
    }
    func_003C2220(var_4, 3);
block_5:
    var_16 += 1;
    if (var_16 < (u8) M2C_FIELD(arg0, u8 *, 4)) {
        goto block_2;
    }
block_6:
    func_003C5900(arg0, 2);
    if (!(arg1 & 1)) {
        goto block_8;
    }
    func_004BD898(arg0);
block_8:
    return;
}

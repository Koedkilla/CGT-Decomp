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

static void *saved_reg_gp;
M2C_UNK func_001AF848();                         /* extern */
M2C_UNK func_001AF9D8();                         /* extern */
M2C_UNK func_001AFA60();                         /* extern */
s32 func_001AFD40();                                /* extern */
extern M2C_UNK func_0033C230;

s32 func_001B04A8(u32 arg0, s64 arg1, s32 arg2, s32 arg3) {
    s32 temp_16;

    temp_16 = (arg0 >> 0xA) << 6;
    if ((s32) arg0 >= 0) {
        if ((arg0 & 0x3FF) == M2C_FIELD(temp_16, s32 *, 8)) {
            if (M2C_FIELD((&func_0033C230 + 8), s32 *, 0x1C) != arg0) {
                if (M2C_FIELD(temp_16, s32 *, 0xC) & 2) {
                    func_001AFA60(temp_16);
                }
                M2C_FIELD(temp_16, s32 *, 0x28) = arg2;
                if (arg2 == 0) {
                    M2C_FIELD(temp_16, s32 *, 0xC) = (s32) (M2C_FIELD(temp_16, s32 *, 0xC) & 0xFFFFFFFD);
                } else {
                    M2C_FIELD(temp_16, s64 *, 0x20) = arg1;
                    M2C_FIELD(temp_16, s32 *, 0xC) = (s32) (M2C_FIELD(temp_16, s32 *, 0xC) | 2);
                    M2C_FIELD(temp_16, s32 *, 0x2C) = (s32) saved_reg_gp;
                    M2C_FIELD(temp_16, s32 *, 0x30) = arg3;
                    if (M2C_FIELD(temp_16, s32 *, 0xC) & 1) {
                        func_001AF9D8(temp_16);
                    }
                }
                func_001AF848(func_001AFD40());
                return 0;
            }
            return 0x80000010;
        }
        goto block_4;
    }
block_4:
    return 0x80008002;
}

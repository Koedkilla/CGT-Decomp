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

M2C_UNK func_00388370();                    /* extern */

void func_00104BE8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_18;
    u32 temp_2;
    u32 var_16;
    u32 var_16_2;
    u64 var_2;
    void *temp_2_2;
    void *temp_7;

    if (arg2 != 0) {
        if ((((u64) M2C_FIELD(arg0, u64 *, 0xE0) >> 1) & 0xFFFF & 1) == arg1) {
            goto block_4;
        }
    } else if (((u16) M2C_FIELD(arg0, u64 *, 0xE0) & 1) != arg1) {
block_4:
        temp_2 = M2C_FIELD(arg0, u32 *, 0x38);
        if (temp_2 == 0) {
            var_16 = 0;
            if (M2C_FIELD(arg0, u32 *, 0x2C) != 0) {
                do {
                    temp_7 = *(s32 *)((var_16 * 4) + M2C_FIELD(arg0, s32 *, 0x30));
                    if (M2C_FIELD(temp_7, s32 *, 0x1E8) & 1) {
                        temp_2_2 = M2C_FIELD(temp_7, void **, 0x4C);
                        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, void *), 0x1C)(temp_7 + M2C_FIELD(temp_2_2, s16 *, 0x18), arg1, 0, temp_7);
                    }
                    var_16 += 1;
                } while (var_16 < (u32) M2C_FIELD(arg0, u32 *, 0x2C));
            }
        } else {
            var_16_2 = 0;
            if (temp_2 != 0) {
                var_18 = 0;
                do {
                    var_16_2 += 1;
                    func_00388370(M2C_FIELD(arg0, s32 *, 0x34) + var_18, arg1);
                    var_18 += 0x330;
                } while (var_16_2 < (u32) M2C_FIELD(arg0, u32 *, 0x38));
            }
        }
        if (arg2 != 0) {
            var_2 = (M2C_FIELD(arg0, u64 *, 0xE0) & ~2) | ((arg1 == 0) * 2);
        } else {
            var_2 = (M2C_FIELD(arg0, u64 *, 0xE0) & ~1) | (arg1 & 1);
        }
        M2C_FIELD(arg0, u64 *, 0xE0) = var_2;
    }
}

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

M2C_UNK func_0019D558();                            /* extern */
M2C_UNK func_00324F78();                    /* extern */
extern void *D_0055F930;
extern s32 D_0055FA04;

void func_0019D508(void) {
    s32 temp_2;
    s32 temp_4;
    u32 temp_17;
    u32 var_16;

    temp_17 = M2C_FIELD(D_0055F930, u32 *, 0x34);
    var_16 = 0;
    if (temp_17 != 0) {
        temp_4 = D_0055FA04;
        do {
            temp_2 = var_16 * 4;
            var_16 += 1;
            func_00324F78(temp_4, M2C_FIELD((temp_4 + temp_2), s32 *, 0x10));
        } while (var_16 < temp_17);
        return;
    }
    func_0019D558();
}

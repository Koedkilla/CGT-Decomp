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

M2C_UNK func_003C7E20();             /* extern */

void func_003D88A8(void *arg0) {
    u8 temp_3;
    void *temp_2;
    void *temp_2_2;

    temp_3 = M2C_FIELD(arg0, u8 *, 0x74);
    if (temp_3 < (u8) M2C_FIELD(arg0, u8 *, 0x76)) {
        M2C_FIELD(arg0, u8 *, 0x74) = (u8) (temp_3 + 1);
        func_003C7E20((void *)0x17);
        temp_2 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2, s16 *, 0x10));
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x77) == 1) {
        M2C_FIELD(arg0, u8 *, 0x74) = (u8) M2C_FIELD(arg0, u8 *, 0x75);
        func_003C7E20(arg0, 0x17);
        temp_2_2 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x10));
    }
}

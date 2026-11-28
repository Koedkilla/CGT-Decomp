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

M2C_UNK func_0016CF38();           /* extern */
extern M2C_UNK func_0032DB28;

void func_0013D498(void *arg1) {
    M2C_UNK (*temp_2_2)(s32);
    s32 temp_17;
    s32 temp_18;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x1C);
    temp_3 = M2C_FIELD(arg1, s32 *, 0xC);
    temp_18 = 0x80 - ((s32) (temp_2 << 7) / temp_3);
    temp_17 = 0xFF - ((s32) ((0xFF - M2C_FIELD(arg1, s32 *, 0x88)) * temp_2) / temp_3);
    func_0016CF38(temp_17, 0xFF, 0x80);
    temp_2_2 = M2C_FIELD(*(s32 *)((M2C_FIELD(arg1, s32 *, 0x84) * 4) + (&func_0032DB28 + 0x58)), M2C_UNK (**)(s32), 0xC);
    if (temp_2_2 != NULL) {
        temp_2_2(temp_17);
    }
    temp_4 = *(s32 *)0xF57684;
    if (temp_4 != 0) {
        func_0016CF38(temp_4, temp_18);
    }
    temp_4_2 = *(s32 *)0xF57688;
    if (temp_4_2 != 0) {
        func_0016CF38(temp_4_2, temp_18);
    }
}

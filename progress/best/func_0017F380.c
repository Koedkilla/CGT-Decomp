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

M2C_UNK func_0016CA68();     /* extern */

void func_0017F380(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_5;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_7_3;
    s32 temp_8;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x5D4);
    temp_3 = M2C_FIELD(arg0, s32 *, 0x914);
    func_0016CA68(M2C_FIELD(arg0, s32 *, 0x894), (M2C_FIELD(arg0, s32 *, 0x5A0) + temp_2) - temp_3, (M2C_FIELD(arg0, s32 *, 0x5A4) + temp_2) - temp_3);
    temp_8 = M2C_FIELD(arg0, s32 *, 0x5A0);
    temp_2_2 = M2C_FIELD(arg0, s32 *, 0x92C) * 3;
    temp_7 = M2C_FIELD(arg0, s32 *, 0x5D4);
    temp_5 = (s32) ((temp_2_2 > -1) ? temp_2_2 : (temp_2_2 + 3)) >> 2;
    temp_2_3 = M2C_FIELD(arg0, s32 *, 0x914);
    func_0016CA68(M2C_FIELD(arg0, s32 *, 0x898), (temp_5 + temp_8 + temp_7) - temp_2_3, (temp_5 + M2C_FIELD(arg0, s32 *, 0x5A4) + temp_7) - temp_2_3, temp_7, temp_8);
    temp_2_4 = M2C_FIELD(arg0, s32 *, 0x5D4);
    temp_3_2 = M2C_FIELD(arg0, s32 *, 0x914);
    func_0016CA68(M2C_FIELD(arg0, s32 *, 0x89C), (M2C_FIELD(arg0, s32 *, 0x5A0) + temp_2_4) - temp_3_2, (M2C_FIELD(arg0, s32 *, 0x5A4) + temp_2_4) - temp_3_2);
    temp_7_2 = M2C_FIELD(arg0, s32 *, 0x5D4);
    func_0016CA68(M2C_FIELD(arg0, s32 *, 0x890), M2C_FIELD(arg0, s32 *, 0x5A0) + temp_7_2, (M2C_FIELD(arg0, s32 *, 0x5A4) + temp_7_2 + M2C_FIELD(arg0, s32 *, 0x888)) - M2C_FIELD(arg0, s32 *, 0x910), temp_7_2);
    temp_3_3 = M2C_FIELD(arg0, s32 *, 0x5D4);
    func_0016CA68(M2C_FIELD(arg0, s32 *, 0x8A0), M2C_FIELD(arg0, s32 *, 0x5A0) + temp_3_3 + M2C_FIELD(arg0, s32 *, 0x888) + 0x10, M2C_FIELD(arg0, s32 *, 0x5A4) + temp_3_3);
    temp_2_5 = M2C_FIELD(arg0, s32 *, 0x5D4);
    func_0016CA68(M2C_FIELD(arg0, s32 *, 0x8A4), M2C_FIELD(arg0, s32 *, 0x5A0) + temp_2_5 + 0x10, M2C_FIELD(arg0, s32 *, 0x5A4) + temp_2_5 + 0x10);
    temp_7_3 = M2C_FIELD(arg0, s32 *, 0x5D4);
    func_0016CA68(M2C_FIELD(arg0, s32 *, 0x8A8), ((M2C_FIELD(arg0, s32 *, 0x5A0) + temp_7_3 + M2C_FIELD(arg0, s32 *, 0x5AC)) - M2C_FIELD(arg0, s32 *, 0x888)) - 0x10, M2C_FIELD(arg0, s32 *, 0x5A4) + temp_7_3 + 0x10, temp_7_3);
}

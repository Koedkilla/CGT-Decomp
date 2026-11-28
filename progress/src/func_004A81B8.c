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

M2C_UNK func_005108A0();     /* extern */

s32 func_004A81B8(void *arg0, u32 *arg1, s32 *arg2, s32 arg3, s32 *arg4, u16 *arg5) {
    s32 temp_2_2;
    u32 temp_4;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;

    temp_4 = *arg1;
    if (temp_4 >= 2U) {
        return 0;
    }
    temp_3 = *(s32 *)((temp_4 * 4) + M2C_FIELD(arg0, s32 *, 0));
    temp_2 = M2C_FIELD(temp_3, void **, 0x38);
    temp_2_2 = M2C_FIELD(temp_2, s32 (**)(void *), 0x34)(temp_3 + M2C_FIELD(temp_2, s16 *, 0x30));
    if ((temp_2_2 != 0) && ((((u32) M2C_FIELD(*(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0)), u32 *, 0x34) >> 1) & 1) || (temp_2_3 = M2C_FIELD(arg0, void **, 0x6C), (M2C_FIELD(temp_2_3, s32 (**)(void *, u32 *), 0xF4)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0xF0), arg1) != 0)))) {
        func_005108A0(temp_2_2, arg3, *arg4, *arg2, *arg5);
    }
    return 1;
}

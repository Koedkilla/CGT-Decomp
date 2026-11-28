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

s32 func_0028DE50();                             /* extern */
M2C_UNK func_005107D0();           /* extern */

void func_004A7898(void *arg0, u32 *arg1, f32 *arg2) {
    s32 temp_16;
    s32 temp_4;
    u32 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_3_2;
    void *temp_3_3;

    if (M2C_FIELD(arg0, u8 *, 0x68) & 1) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_4 != 0) {
            temp_3 = *arg1;
            if (temp_3 < 2U) {
                temp_3_2 = *(s32 *)((temp_3 * 4) + temp_4);
                if (temp_3_2 != NULL) {
                    temp_2 = M2C_FIELD(temp_3_2, void **, 0x38);
                    if (M2C_FIELD(temp_2, s32 (**)(void *), 0x2C)(temp_3_2 + M2C_FIELD(temp_2, s16 *, 0x28)) == 1) {
                        temp_3_3 = *(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0));
                        temp_2_2 = M2C_FIELD(temp_3_3, void **, 0x38);
                        temp_16 = M2C_FIELD(temp_2_2, s32 (**)(void *), 0x34)(temp_3_3 + M2C_FIELD(temp_2_2, s16 *, 0x30));
                        func_005107D0(temp_16, 2, func_0028DE50(*arg2));
                        M2C_FIELD(*(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0)), f32 *, 0x28) = (f32) *arg2;
                    }
                }
            }
        }
    }
}

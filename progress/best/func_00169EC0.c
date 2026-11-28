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

M2C_UNK func_0013C3B0();                         /* extern */

void func_00169EC0(void *arg0, u32 arg1) {
    s32 temp_2;
    s32 temp_6;
    s32 temp_8;
    u32 var_5;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x878);
    if ((temp_2 > 0) && (arg1 < (u32) temp_2)) {
        func_0013C3B0(*(s32 *)((arg1 * 4) + M2C_FIELD(arg0, s32 *, 0x870)));
        temp_8 = M2C_FIELD(arg0, s32 *, 0x878);
        var_5 = arg1;
        temp_6 = temp_8 - 1;
        if ((s32) var_5 < temp_6) {
            do {
                temp_2_2 = (var_5 * 4) + M2C_FIELD(arg0, s32 *, 0x870);
                var_5 += 1;
                M2C_FIELD(temp_2_2, s32 *, 0) = (s32) M2C_FIELD(temp_2_2, s32 *, 4);
            } while ((s32) var_5 < temp_6);
        }
        M2C_FIELD(arg0, s32 *, 0x890) = 1;
        *(s32 *)((var_5 * 4) + M2C_FIELD(arg0, s32 *, 0x870)) = 0;
        M2C_FIELD(arg0, s32 *, 0x878) = (s32) (temp_8 - 1);
        M2C_FIELD(arg0, s32 *, 0x88C) = 1;
    }
}

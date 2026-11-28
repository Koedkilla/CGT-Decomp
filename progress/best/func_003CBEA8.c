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

s32 func_003C5D70();      /* extern */
M2C_UNK func_003CD4B8(); /* extern */
M2C_UNK func_004C7374();           /* extern */
extern s32 D_00563E7C;
extern s32 D_00563E80;

void func_003CBEA8(void *arg0, void **arg1, u16 *arg2) {
    u32 sp0;
    s32 sp4;
    M2C_UNK temp_7;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_2_2;
    s32 temp_2_5;
    u32 var_16;
    u32 var_16_2;
    void *temp_20;
    void *temp_20_2;
    void *temp_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_6;

    if ((u16) *arg2 >= 0x24U) {
        temp_2 = *arg1;
        temp_20 = arg0 + 0x50;
        sp0 = M2C_UNALIGNED32(M2C_FIELD(temp_2, M2C_UNK *, 0));
        *arg1 = temp_2 + 4;
        if (M2C_FIELD(temp_20, u8 *, 6) == 0) {
            temp_16 = sp0 * 4;
            D_00563E7C += 1;
            D_00563E80 += temp_16;
            temp_2_2 = func_003C5D70(temp_16, 4, &D_00563E7C, &D_00563E80);
            M2C_FIELD(arg0, s32 *, 0x50) = temp_2_2;
            func_004C7374(temp_2_2, 0, temp_16);
            M2C_FIELD(temp_20, u8 *, 6) = (u8) sp0;
        }
        var_16 = 0;
        temp_20_2 = arg0 + 0x58;
        if (sp0 != 0) {
            do {
                temp_2_3 = *arg1;
                sp4 = M2C_UNALIGNED32(M2C_FIELD(temp_2_3, M2C_UNK *, 0));
                *arg1 = temp_2_3 + 4;
                if (sp4 != 0) {
                    func_003CD4B8(arg0, sp4, 1);
                }
                var_16 += 1;
            } while (var_16 < sp0);
        }
        temp_2_4 = *arg1;
        sp0 = M2C_UNALIGNED32(M2C_FIELD(temp_2_4, M2C_UNK *, 0));
        *arg1 = temp_2_4 + 4;
        if (M2C_FIELD(temp_20_2, u8 *, 6) == 0) {
            temp_16_2 = sp0 * 4;
            D_00563E7C += 1;
            D_00563E80 += temp_16_2;
            temp_2_5 = func_003C5D70(temp_16_2, 4, &D_00563E7C, &D_00563E80);
            M2C_FIELD(arg0, s32 *, 0x58) = temp_2_5;
            func_004C7374(temp_2_5, 0, temp_16_2);
            M2C_FIELD(temp_20_2, u8 *, 6) = (u8) sp0;
        }
        var_16_2 = 0;
        if (sp0 != 0) {
            do {
                temp_2_6 = *arg1;
                temp_7 = M2C_UNALIGNED32(M2C_FIELD(temp_2_6, M2C_UNK *, 0));
                sp4 = temp_7;
                *arg1 = temp_2_6 + 4;
                if (sp4 != 0) {
                    func_003CD4B8(arg0, sp4, 0, temp_7);
                }
                var_16_2 += 1;
            } while (var_16_2 < sp0);
        }
    }
}

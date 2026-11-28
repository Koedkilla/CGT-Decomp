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

void *func_003C50E8();                   /* extern */
void *func_003C51E8(); /* extern */
s32 func_003C5D70();      /* extern */
M2C_UNK func_004C7374();           /* extern */
extern s32 D_00563E7C;
extern s32 D_00563E80;

void func_003C1740(void *arg0, void **arg1, u16 *arg2) {
    u32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    M2C_UNK temp_8;
    M2C_UNK var_7;
    s32 temp_16;
    s32 temp_2_2;
    u32 var_19;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *var_2;

    temp_2 = *arg1;
    sp0 = M2C_UNALIGNED32(M2C_FIELD(temp_2, M2C_UNK *, 0));
    *arg1 = temp_2 + 4;
    if (M2C_FIELD(arg0, u8 *, 6) == 0) {
        temp_16 = sp0 * 4;
        D_00563E7C += 1;
        D_00563E80 += temp_16;
        temp_2_2 = func_003C5D70(temp_16, 4, &D_00563E7C, &D_00563E80);
        M2C_FIELD(arg0, s32 *, 0) = temp_2_2;
        func_004C7374(temp_2_2, 0, temp_16);
        M2C_FIELD(arg0, u8 *, 6) = (u8) sp0;
    }
    var_19 = 0;
    if (sp0 != 0) {
        do {
            temp_4 = *arg1;
            temp_8 = M2C_UNALIGNED32(M2C_FIELD(temp_4, M2C_UNK *, 0));
            sp4 = temp_8;
            temp_5 = temp_4 + 4;
            *arg1 = temp_5;
            if ((u16) *arg2 >= 0xBU) {
                spC = 0;
                var_7 = M2C_UNALIGNED32(M2C_FIELD(temp_4, M2C_UNK *, 4));
                sp8 = var_7;
                *arg1 = temp_4 + 8;
                if ((u16) *arg2 >= 0x20U) {
                    var_7 = M2C_UNALIGNED32(M2C_FIELD(temp_5, M2C_UNK *, 4));
                    spC = var_7;
                    *arg1 = temp_4 + 0xC;
                }
                var_2 = func_003C51E8(sp4, sp8, spC, var_7, temp_8);
            } else {
                var_2 = func_003C50E8(sp4, temp_5);
            }
            temp_3 = M2C_FIELD(var_2, void **, 0x20);
            M2C_FIELD(var_2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(temp_3, M2C_UNK (**)(void *, void **, u16 *), 0xCC)(var_2 + M2C_FIELD(temp_3, s16 *, 0xC8), arg1, arg2);
            if (var_2 != NULL) {
                M2C_FIELD(var_2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
                *(u8 *)((M2C_FIELD(arg0, u8 *, 4) * 4) + M2C_FIELD(arg0, s32 *, 0)) = var_2;
                M2C_FIELD(arg0, u8 *, 4) = (u8) (M2C_FIELD(arg0, u8 *, 4) + 1);
            }
            var_19 += 1;
        } while (var_19 < sp0);
    }
}

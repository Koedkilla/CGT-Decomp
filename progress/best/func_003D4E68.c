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

s32 func_003C5D70();             /* extern */
void *func_003D4660();                   /* extern */
M2C_UNK func_004C7374();           /* extern */
extern s32 D_00563E7C;
extern s32 D_00563E80;

void func_003D4E68(void *arg0, void **arg1, u16 *arg2) {
    u32 sp0;
    u32 sp4;
    s32 temp_16;
    s32 temp_2_2;
    s32 temp_2_3;
    u32 var_16;
    u32 var_18;
    u32 var_19;
    void *temp_17;
    void *temp_2;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_4;

    temp_2 = *arg1;
    sp0 = M2C_UNALIGNED32(M2C_FIELD(temp_2, M2C_UNK *, 0));
    *arg1 = temp_2 + 4;
    var_16 = 0;
    if ((u16) *arg2 < 0x34U) {
        var_16 = 1;
        sp0 += 1;
        if (M2C_FIELD(arg0, u8 *, 6) == 0) {
            D_00563E7C += 1;
            temp_2_2 = func_003C5D70(0, 4, &D_00563E7C);
            M2C_FIELD(arg0, s32 *, 0) = temp_2_2;
            func_004C7374(temp_2_2, 0, 0);
            M2C_FIELD(arg0, u8 *, 6) = 0U;
        }
    }
    var_19 = var_16;
    if (var_19 < sp0) {
        do {
            temp_4 = *arg1;
            temp_17 = (var_19 * 8) + arg0;
            sp4 = M2C_UNALIGNED32(M2C_FIELD(temp_4, M2C_UNK *, 0));
            *arg1 = temp_4 + 4;
            if (M2C_FIELD(temp_17, u8 *, 6) == 0) {
                temp_16 = sp4 * 4;
                D_00563E7C += 1;
                D_00563E80 += temp_16;
                temp_2_3 = func_003C5D70(temp_16, 4, &D_00563E7C);
                M2C_FIELD(temp_17, s32 *, 0) = temp_2_3;
                func_004C7374(temp_2_3, 0, temp_16);
                M2C_FIELD(temp_17, u8 *, 6) = (u8) sp4;
            }
            var_18 = 0;
            if (sp4 != 0) {
                do {
                    temp_2_4 = func_003D4660(arg0, var_19);
                    var_18 += 1;
                    temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x14);
                    M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, void **, u16 *), 0xC)(temp_2_4 + M2C_FIELD(temp_2_5, s16 *, 8), arg1, arg2);
                    *(u8 *)((M2C_FIELD(temp_17, u8 *, 4) * 4) + M2C_FIELD(temp_17, s32 *, 0)) = temp_2_4;
                    M2C_FIELD(temp_17, u8 *, 4) = (u8) (M2C_FIELD(temp_17, u8 *, 4) + 1);
                } while (var_18 < sp4);
            }
            var_19 += 1;
        } while (var_19 < sp0);
    }
}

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

M2C_UNK func_004C7E28(); /* extern */
extern s32 D_005627E8;
extern M2C_UNK D_006075E0;
extern M2C_UNK D_0064E820;

void func_00384380(s32 arg0, s32 arg4, M2C_UNK *arg6, s32 arg7, s32 *arg_sp0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;

    if (arg4 != 0) {
        if (arg7 > 0) {
            if (arg7 < 0x400) {
                temp_4 = arg0 * 0x404;
                *(temp_4 + &D_0064E820) = 1;
                func_004C7E28(temp_4 + (&D_0064E820 + 4), arg6, 0x400, 1);
            } else {
                goto block_4;
            }
        } else {
            temp_4_2 = arg0 * 0x404;
            *(temp_4_2 + &D_0064E820) = 0;
            func_004C7E28(temp_4_2 + (&D_0064E820 + 4), &D_006075E0, 0x400);
        }
    } else {
block_4:
        temp_4_3 = arg0 * 0x404;
        *(temp_4_3 + &D_0064E820) = 0;
        func_004C7E28(temp_4_3 + (&D_0064E820 + 4), &D_006075E0, 0x400);
        D_005627E8 = 0;
    }
    *arg_sp0 += 1;
}

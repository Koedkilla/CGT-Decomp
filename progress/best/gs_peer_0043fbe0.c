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

static s32 m2c_sp[64];
M2C_UNK func_003543E8(); /* extern */
s32 func_0044BBC0();                             /* extern */
M2C_UNK func_0044BE88();      /* extern */
M2C_UNK func_004C7374(); /* extern */
extern M2C_UNK D_006111D0;
extern M2C_UNK D_006112B0;
extern s32 D_007A7740;
extern M2C_UNK func_0043F958;

s32 *func_0043FBE0(void *arg0, s32 *arg1) {
    s32 *sp4;
    s32 sp8;
    s32 spC;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;

    if (arg0 == NULL) {
        func_003543E8(&D_006111D0, 0x24C, &D_006112B0);
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0xAB4);
    if ((temp_4 != 0) && (*arg1 != 0)) {
        if (func_0044BBC0(temp_4) != 0) {
            temp_3 = *arg1;
            temp_3_2 = (temp_3 >= 0xD) ? 0xC : temp_3;
            sp8 = temp_3_2;
            sp4 = &D_007A7740;
            spC = 0;
            func_004C7374(&D_007A7740, 0, temp_3_2 * 4, arg0);
            func_0044BE88(M2C_FIELD(arg0, s32 *, 0xAB4), &func_0043F958, m2c_sp);
            *arg1 = spC;
            return (D_007A7740 == 0) ? NULL : &D_007A7740;
        }
        goto block_7;
    }
block_7:
    *arg1 = 0;
    return NULL;
}

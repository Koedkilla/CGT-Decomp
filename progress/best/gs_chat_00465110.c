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
s32 *func_00461558(); /* extern */
M2C_UNK func_00461908();           /* extern */
M2C_UNK func_004C7374();    /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00615328;

void func_00465110(s32 arg0, void *arg1) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 *temp_2;
    s32 temp_16;
    s32 temp_2_2;

    if (((M2C_FIELD(arg1, s32 *, 0x24) == 3) || (func_003543E8(&D_00614DF0, 0xB09, &D_00615328), (M2C_FIELD(arg1, s32 *, 0x24) == 3))) && (temp_16 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 4), func_004C7374(m2c_sp, 0, 0x18), temp_2 = func_00461558(arg0, 2, m2c_sp, 0xA, temp_16, 0xB, temp_16), (temp_2 != NULL))) {
        temp_2_2 = *temp_2;
        switch (temp_2_2) {                         /* irregular */
        case 10:
            sp24 = temp_16;
            sp20 = 0;
            sp28 = 0;
            sp2C = 0;
            func_00461908(arg0, temp_2, &sp20);
            return;
        case 11:
            sp34 = temp_16;
            sp30 = 1;
            sp38 = 0;
            sp3C = 0;
            sp40 = 0;
            func_00461908(arg0, temp_2, &sp30);
            break;
        }
    }
}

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
s32 func_00433B40();             /* extern */
M2C_UNK func_0044BC58(); /* extern */
M2C_UNK func_004C7374();    /* extern */
extern M2C_UNK D_0060F580;
extern M2C_UNK D_0060F5B8;

s32 func_00433A58(void **arg0, s32 arg1) {
    s32 sp20;
    s32 var_2;
    void *temp_18;
    void *temp_20;

    temp_18 = *arg0;
    temp_20 = temp_18 + 0x444;
    if (arg1 <= 0) {
        func_003543E8(&D_0060F580, 0x2B8, &D_0060F5B8);
        goto block_4;
    }
    var_2 = sp20;
    if (func_00433B40(arg0, arg1, &sp20) == 0) {
        func_004C7374(m2c_sp, 0, 0x1C);
        func_0044BC58(M2C_FIELD(temp_18, s32 *, 0x444), m2c_sp, arg1, 0, 0, 0, 0, 0);
        M2C_FIELD(temp_20, s32 *, 4) = (s32) (M2C_FIELD(temp_20, s32 *, 4) + 1);
        var_2 = sp20;
        if (func_00433B40(arg0, arg1, &sp20) == 0) {
block_4:
            var_2 = 0;
        }
    }
    return var_2;
}

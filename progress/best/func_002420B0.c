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
M2C_UNK func_001940F0();                 /* extern */
extern void *D_00551AC8;

void func_002420B0(void *arg0, void *arg1) {
    s32 temp_3;
    s32 var_5;
    s32 var_5_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x20);
    var_5 = 0;
    if ((M2C_FIELD(temp_4, s32 *, 0) == 5) && ((temp_3 = M2C_FIELD(temp_4, s32 *, 0xEC), (temp_3 == 7)) || (temp_3 == 0x1D))) {
        var_5 = 1;
    }
    if ((var_5 != 0) && (M2C_FIELD(arg0, s32 *, 0x5C) == 0x20)) {
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg0, s32 *, 0x70) & ~2);
        func_001940F0(arg0, var_5);
        if (D_00551AC8 != NULL) {
            var_5_2 = -1;
            if (arg1 != NULL) {
                var_5_2 = M2C_FIELD(arg1, s32 *, 4);
            }
            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32, s32), 0xC)(0x50, m2c_sp, var_5_2, M2C_FIELD(arg0, s32 *, 4));
        }
    }
}

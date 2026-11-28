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
s32 func_00181698();                                /* extern */
M2C_UNK func_00181980(); /* extern */
s32 func_004813B0();                        /* extern */
M2C_UNK func_004819F0();                /* extern */
extern void *D_00551AC8;

void func_001FDD30(void *arg0) {
    s32 sp14;
    s32 sp18;
    M2C_UNK var_4;
    s32 temp_16;
    void *temp_3;

    if (D_00551AC8 != NULL) {
        sp14 = 0x114;
        sp18 = 0;
        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, void *, s32, s32), 0xC)(0x2C, m2c_sp, D_00551AC8, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x840));
        if (sp14 != 0x114) {
            temp_16 = M2C_FIELD(arg0, s32 *, 0x1060);
            if (temp_16 != 0) {
                if (sp18 == 1) {
                    func_004819F0(temp_16, 0x3E8);
                }
                if (func_004813B0(temp_16, sp14) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x20000);
                    if (func_00181698() == 1) {
                        func_00181980(0x2D, m2c_sp, 0x20, 1, 0);
                    }
                    var_4 = 0x2D;
                } else {
                    var_4 = 0x2E;
                }
                M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *), 0xC)(var_4, m2c_sp);
            }
        } else {
            temp_3 = D_00551AC8;
            if (func_00181698() == 1) {
                func_00181980(0x2D, m2c_sp, 0x20, 1, 0);
            }
            M2C_FIELD(temp_3, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0x2D, m2c_sp);
        }
    }
}

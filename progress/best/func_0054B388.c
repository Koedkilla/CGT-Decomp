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
s32 func_004BD800();                        /* extern */
M2C_UNK func_00548378(); /* extern */
extern s32 D_0057A6E0;

s32 func_0054B388(void *arg0, s32 arg1) {
    s32 sp0;
    s32 sp4;
    s32 temp_3;
    s32 temp_4;

    if (D_0057A6E0 != 0) {
        sp0 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x18) == 1) {
            if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
                sp0 = func_004BD800(arg1 * 4, M2C_FIELD(arg0, s32 *, 0xC));
            } else {
                func_00548378(arg0, arg1, m2c_sp, 0x63);
            }
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + arg1);
        } else {
            temp_3 = M2C_FIELD(arg0, s32 *, 4);
            temp_4 = temp_3 + arg1;
            if (M2C_FIELD(arg0, s32 *, 0) < temp_4) {
                goto block_13;
            }
            if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
block_13:
                if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
                    sp0 = func_004BD800(arg1 * 4, M2C_FIELD(arg0, s32 *, 0xC));
                } else {
                    func_00548378(arg0, arg1, m2c_sp, 0x63);
                }
                M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + arg1);
            } else {
                M2C_FIELD(arg0, s32 *, 4) = temp_4;
                sp0 = M2C_FIELD(arg0, s32 *, 0x10) + (temp_3 * 4);
            }
        }
        return sp0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        sp4 = 0;
        func_00548378(arg0, arg1, &sp4, 0x63);
        return sp4;
    }
    return func_004BD800();
}

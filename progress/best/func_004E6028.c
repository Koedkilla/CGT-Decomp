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

static void *saved_reg_gp;
s32 func_004D8BC0(); /* extern */
s32 func_004DC3F0();                                /* extern */
M2C_UNK func_004DC440();                            /* extern */
extern s32 D_0057D710;
extern M2C_UNK D_007FC240;
extern M2C_UNK D_007FC480;
extern s32 D_007FC500;

s32 func_004E6028(s32 arg0) {
    s32 temp_17;
    s32 temp_2;

    temp_17 = D_0057D710;
    if (arg0 == 0) {
        M2C_FIELD(&D_007FC480, s32 *, 0) = 0x18;
        D_0057D710 = 0;
        M2C_FIELD(&D_007FC480, s32 *, 4) = 0;
        do {

        } while (func_004D8BC0(&D_007FC240, 1, 0, &D_007FC480, 0x80, &D_007FC480, 0x80, 0, 0) < 0);
    } else {
        if (temp_17 == 0) {
            M2C_FIELD(&D_007FC480, s32 *, 0) = 0x18;
            M2C_FIELD(&D_007FC480, s32 *, 4) = 1;
loop_6:
            if (func_004D8BC0(&D_007FC240, 1, 0, &D_007FC480, 0x80, &D_007FC480, 0x80, 0) < 0) {
                goto loop_6;
            }
        }
        temp_2 = func_004DC3F0();
        D_007FC500 = saved_reg_gp;
        D_0057D710 = arg0;
        if (temp_2 == 1) {
            func_004DC440();
        }
    }
    return temp_17;
}

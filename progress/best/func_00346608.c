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
s32 func_002946F8();                /* extern */
M2C_UNK func_004D50F0();                         /* extern */
M2C_UNK func_004D5130();                         /* extern */
M2C_UNK func_004D52F0();                         /* extern */
s32 func_004D99A0();                /* extern */
s32 func_004DB358(); /* extern */
s32 func_004DBE08();                       /* extern */
M2C_UNK func_004E30B8();            /* extern */
extern s32 D_00561660;
extern s32 D_00561664;
extern s32 D_00561668;
extern s32 D_0056166C;
extern M2C_UNK D_00604318;
extern M2C_UNK D_00604398;
extern M2C_UNK D_006043A0;
extern M2C_UNK D_006043C0;

s32 func_00346608(void) {
    s32 temp_2;
    s32 var_2;

    if (D_0056166C & 1) {
        var_2 = func_004D99A0(0, 0);
    } else {
        var_2 = func_002946F8(0, 0);
    }
    if (D_00561660 >= 0) {
        func_004D5130(D_00561660);
        func_004D50F0(D_00561660);
        D_00561660 = -1;
    }
    if (D_00561664 >= 0) {
        func_004D52F0(D_00561664);
        D_00561664 = -1;
    }
    temp_2 = D_0056166C;
    if (D_00561668 >= 0) {
        func_004D52F0(D_00561668);
        D_00561668 = -1;
    }
    if (temp_2 & 1) {
        func_004DB358(&D_006043A0, 0x4321, m2c_sp, 4, 0, 0, 1);
    } else {
        func_004E30B8(1, 0);
    }
    if (func_004DBE08(&D_006043C0) >= 0) {
        if (D_0056166C & 2) {
            func_004DB358(&D_00604318, 0x5003, NULL, 0, 0, 0);
        }
        do {

        } while (func_004DB358(&D_00604398, 0x4402, NULL, 0, 0, 0) < 0);
        return var_2;
    }
    return -1;
}

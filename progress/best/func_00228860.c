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
s128 *func_00360F30();                           /* extern */
extern s32 D_0055F9D0;

void func_00228860(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 var_6;
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x1BC) = arg1;
    if (arg1 == -1) {
        M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    } else {
        temp_2 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, s128), 0xB4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB0), m2c_sp, *func_00360F30(D_0055F9D0));
        M2C_FIELD(arg0, s32 *, 0x1E0) = 1;
    }
    M2C_FIELD(arg0, s64 *, 0x1460) = (s64) (M2C_FIELD(arg0, s64 *, 0x1460) & ((((((0xFFFB << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
    temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
    var_6 = 0;
    if ((temp_3 == 4) || (temp_3 == 5) || (temp_3 == 7)) {
        var_6 = 1;
    }
    if (var_6 != 0) {
        M2C_FIELD(arg0, s32 *, 0x13A0) = (s32) (M2C_FIELD(arg0, s32 *, 0x13A0) & 0xFFFFFDFF);
    }
}

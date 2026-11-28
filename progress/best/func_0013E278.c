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
M2C_UNK func_0013E578();              /* extern */
M2C_UNK func_00394830();                 /* extern */
M2C_UNK func_00548A68();              /* extern */
extern void *D_0055F988;

s32 func_0013E278(void *arg0, s32 arg1) {
    s128 sp0;
    void *temp_2;
    void *temp_4;

    if ((M2C_FIELD(arg0, u16 *, 0x430) ^ 0xFFFF) != 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x2C);
        if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
            sp0 = M2C_FIELD(temp_4, s128 *, 0x110);
        } else {
            func_00548A68(temp_4, m2c_sp);
        }
        func_00394830(arg0 + 0x330, arg1 & 0xFFFF);
        temp_2 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158), 2);
        M2C_FIELD(arg0, s128 *, 0x740) = sp0;
        M2C_FIELD(arg0, s32 *, 0x4F0) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
        func_0013E578(arg0, D_0055F988);
        return 1;
    }
    return 0;
}

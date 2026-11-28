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
M2C_UNK func_001450A0();    /* extern */
M2C_UNK func_0014DA68();        /* extern */
M2C_UNK func_0014E3F8();                      /* extern */

void func_0014D9F8(void *arg0) {
    M2C_UNK sp4;
    f32 sp8;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 8) == 2)) {
        func_001450A0(m2c_sp, &sp4, &sp8);
        func_0014E3F8(arg0);
        func_0014DA68(arg0, 1, sp8);
        M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
        M2C_FIELD(arg0, s32 *, 0x4D4) = 0;
    }
}

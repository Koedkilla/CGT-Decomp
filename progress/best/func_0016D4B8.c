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
M2C_UNK func_00171548();    /* extern */
M2C_UNK func_00193AE0();                      /* extern */

void func_0016D4B8(void *arg0) {
    M2C_UNK (*temp_2)();
    M2C_UNK (*temp_2_2)(void *, s32, s32, s32, s32, M2C_UNK);
    s32 temp_4;

    if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
        temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), M2C_UNK (**)(), 0xE0);
        if (temp_2 != NULL) {
            temp_2();
        }
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x570);
    if (temp_4 != 0) {
        func_00171548(temp_4, arg0, m2c_sp, 2);
    }
    if (M2C_FIELD(arg0, s32 *, 0x5B4) != 0) {
        func_00193AE0(arg0 + ((M2C_FIELD(arg0, s32 *, 0x4EC) << 9) + 0xD0));
    }
    temp_2_2 = M2C_FIELD(arg0, M2C_UNK (**)(void *, s32, s32, s32, s32, M2C_UNK), 0x5E8);
    if (temp_2_2 != NULL) {
        temp_2_2(arg0, M2C_FIELD(arg0, s32 *, 0x5A0), M2C_FIELD(arg0, s32 *, 0x5A4), M2C_FIELD(arg0, s32 *, 0x5E4), M2C_FIELD(arg0, s32 *, 0x5E0), 0);
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) M2C_FIELD(arg0, s32 *, 0x9C);
    M2C_FIELD(arg0, s32 *, 0x4EC) = (s32) (M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1);
}

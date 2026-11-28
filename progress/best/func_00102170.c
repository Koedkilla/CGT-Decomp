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
M2C_UNK func_00102248();                    /* extern */
u32 func_0011BAA0();                                /* extern */
s32 func_0011BEC8();      /* extern */
M2C_UNK func_001A7FD8(); /* extern */
M2C_UNK func_11BB18();                   /* extern */
extern M2C_UNK func_0037FCF8;

void func_00102170(s32 arg0, s32 arg1) {
    u32 temp_2;

    temp_2 = func_0011BAA0();
    if (temp_2 < 8U) {
        func_11BB18(temp_2, m2c_sp);
    } else {
        func_001A7FD8(m2c_sp, 0x50, &func_0037FCF8 + 0x98, temp_2);
    }
    if (((temp_2 == 6) || (temp_2 == 2)) && (func_0011BEC8(arg0, arg1, 1, 0) != 0)) {
        func_0011BEC8(arg0, arg1, 2, 0);
        if ((temp_2 == 6) || (temp_2 == 2)) {
            func_00102248(arg0, arg1);
        }
    }
}

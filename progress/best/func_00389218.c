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

s32 func_00388418(s32, s32);                        /* extern */
M2C_UNK func_00388460(s32, s32, void *);            /* extern */
s32 func_003891C8();                                /* extern */

s32 func_00389218(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;
    void *temp_3;
    void *temp_6;

    temp_2 = func_003891C8();
    if (temp_2 != 0xFFFF) {
        temp_2_2 = func_00388418(arg2, arg1);
        if (temp_2_2 != 0xFFFF) {
            temp_6 = (temp_2_2 * 0x30) + arg2;
            temp_3 = arg0 + ((temp_2 * 0x30) + 0x140);
            M2C_FIELD(temp_6, s128 *, 0x150) = (s128) M2C_FIELD(temp_3, s128 *, 0x10);
            M2C_FIELD(temp_6, s128 *, 0x160) = (s128) M2C_FIELD(temp_3, s128 *, 0x20);
            func_00388460(arg0, arg1, temp_6);
            return 1;
        }
    }
    return 0;
}

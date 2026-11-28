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

M2C_UNK func_004C7848();                    /* extern */
s32 func_004C7960();                             /* extern */
s32 func_004CA198();                             /* extern */
s32 func_004CB060();                        /* extern */

s32 func_00451748(s32 arg0, void *arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;

    temp_2 = func_004CB060(M2C_FIELD(arg1, s32 *, 0x20), (M2C_FIELD(arg1, s32 *, 0x24) + 1) * 4);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x20) = temp_2;
        temp_2_2 = func_004CA198(func_004C7960(arg0) + 1);
        if (temp_2_2 != 0) {
            func_004C7848(temp_2_2, arg0);
            temp_3 = M2C_FIELD(arg1, s32 *, 0x24);
            *(s32 *)((temp_3 * 4) + M2C_FIELD(arg1, s32 *, 0x20)) = temp_2_2;
            M2C_FIELD(arg1, s32 *, 0x24) = (s32) (temp_3 + 1);
            return 1;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

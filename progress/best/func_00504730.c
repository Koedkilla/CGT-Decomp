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

M2C_UNK func_004D7B10();        /* extern */
extern M2C_UNK D_0061F120;
extern M2C_UNK D_0061F230;
extern M2C_UNK D_0061F248;
extern M2C_UNK D_0061F258;

void *func_00504730(s32 *arg0, s32 arg1) {
    s32 temp_2;

    if ((arg0 == NULL) || (temp_2 = *arg0, (temp_2 == 0))) {
        func_004D7B10(&D_0061F120, &D_0061F230);
        func_004D7B10(&D_0061F248);
        return NULL;
    }
    if ((arg1 <= 0) || (temp_2 < arg1)) {
        func_004D7B10(&D_0061F120, &D_0061F230);
        func_004D7B10(&D_0061F258, (M2C_UNK *) arg1);
        return NULL;
    }
    return arg0 + ((arg1 * 0xC8) - 0x98);
}

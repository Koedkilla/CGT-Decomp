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

void func_001FC728(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    void *temp_3;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x8F0);
    if (temp_4 != NULL) {
        if (arg1 != 9) {
            M2C_FIELD(temp_4, s32 *, 0x24) = 0;
            goto block_7;
        }
        if ((arg2 != 0) && (arg3 != NULL)) {
            M2C_FIELD(temp_4, s128 *, 0x30) = (s128) M2C_FIELD(arg3, s128 *, 0);
            M2C_FIELD(temp_4, s128 *, 0x40) = (s128) M2C_FIELD(arg3, s128 *, 0x10);
            M2C_FIELD(temp_4, s128 *, 0x50) = (s128) M2C_FIELD(arg3, s128 *, 0x20);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x8F0), s32 *, 0x24) = arg2;
block_7:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x8F0), s32 *, 0x20) = arg1;
            temp_3 = M2C_FIELD(arg0, void **, 0x8F0);
            M2C_FIELD(temp_3, s64 *, 0x60) = (s64) (M2C_FIELD(temp_3, s64 *, 0x60) | 2);
        }
    }
}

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

extern void *D_0055F988;

void func_0053E188(void *arg0, s128 arg1, s128 arg2) {
    s32 temp_2;

    if (M2C_FIELD(D_0055F988, s32 *, 0) != 0) {
        M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x90) * 0x10) + arg0), s128 *, 0x50) = arg1;
        M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x90) * 0x10) + arg0), s128 *, 0x70) = arg2;
        temp_2 = (M2C_FIELD(arg0, s32 *, 0x90) + 1) & 1;
        M2C_FIELD(arg0, f32 *, 0x94) = (f32) M2C_FIELD(D_0055F988, f32 *, 0xB0);
        M2C_FIELD(arg0, s32 *, 0x90) = temp_2;
        if (temp_2 == 0) {
            M2C_FIELD(arg0, s64 *, 0x238) = (s64) (M2C_FIELD(arg0, s64 *, 0x238) | 0x20);
        }
    }
}

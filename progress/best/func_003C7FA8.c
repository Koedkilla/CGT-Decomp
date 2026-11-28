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

void *func_003C8410();                  /* extern */
extern s32 D_00563E84;
extern s32 D_00563E88;

void func_003C7FA8(void *arg0, s32 arg1) {
    void *temp_2;

    D_00563E84 += 1;
    D_00563E88 += 0x10;
    temp_2 = func_003C8410(&D_00563E84, &D_00563E88);
    M2C_FIELD(temp_2, s32 *, 0) = arg1;
    M2C_FIELD(temp_2, void **, 0xC) = arg0;
    M2C_FIELD(temp_2, s32 *, 4) = 6;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    *(u8 *)((M2C_FIELD(arg0, u8 *, 4) * 4) + M2C_FIELD(arg0, s32 *, 0)) = temp_2;
    M2C_FIELD(arg0, u8 *, 4) = (u8) (M2C_FIELD(arg0, u8 *, 4) + 1);
}

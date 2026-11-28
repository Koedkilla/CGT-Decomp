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

M2C_UNK func_00397DC0(M2C_UNK *);                   /* extern */
M2C_UNK func_0054CD98(M2C_UNK *);                   /* extern */
extern M2C_UNK D_00653100;
extern s32 D_00653140;

void func_003A6608(void *arg0, void *arg1, s128 *arg2, s128 *arg3, f32 fparg0) {
    if (D_00653140 == 0) {
        func_0054CD98(&D_00653100);
        D_00653140 = 1;
    }
    M2C_FIELD(&D_00653100, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x150);
    M2C_FIELD(&D_00653100, f32 *, 0x20) = (f32) -fparg0;
    M2C_FIELD(&D_00653100, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x150);
    M2C_FIELD(&D_00653100, s128 *, 0) = (s128) *arg2;
    M2C_FIELD(&D_00653100, s32 *, 0x2C) = 0;
    M2C_FIELD(&D_00653100, s128 *, 0x10) = (s128) *arg3;
    M2C_FIELD(&D_00653100, s32 *, 0x30) = 0;
    func_00397DC0(&D_00653100);
}

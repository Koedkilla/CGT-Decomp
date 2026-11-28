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

s32 func_003B3DF0(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_0054CD80(M2C_UNK *);                   /* extern */
extern M2C_UNK D_00653150;
extern s32 D_00653190;

s32 func_003A6E50(void *arg0, s128 *arg1, s128 *arg2, void *arg3) {
    s32 temp_2;

    if (D_00653190 == 0) {
        func_0054CD80(&D_00653150);
        D_00653190 = 1;
    }
    M2C_FIELD(&D_00653150, s128 *, 0) = (s128) *arg1;
    M2C_FIELD(&D_00653150, s128 *, 0x10) = (s128) *arg2;
    temp_2 = func_003B3DF0(M2C_FIELD(arg0, s32 *, 0x188) + 0x280, &D_00653150);
    if (temp_2 & 1) {
        M2C_FIELD(arg3, f32 *, 0x24) = (f32) M2C_FIELD(&D_00653150, f32 *, 0x30);
        M2C_FIELD(arg3, s32 *, 0x34) = (s32) M2C_FIELD(M2C_FIELD(&D_00653150, void **, 0x34), s32 *, 0xC);
        M2C_FIELD(arg3, s32 *, 0x30) = (s32) M2C_FIELD(M2C_FIELD(&D_00653150, void **, 0x34), s32 *, 0x1C);
        M2C_FIELD(arg3, s128 *, 0x10) = (s128) M2C_FIELD(M2C_FIELD(&D_00653150, void **, 0x34), s128 *, 0x30);
        M2C_FIELD(arg3, s128 *, 0) = (s128) M2C_FIELD(&D_00653150, s128 *, 0x20);
        M2C_FIELD(arg3, s32 *, 0x2C) = 0;
        M2C_FIELD(arg3, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x150);
    }
    return temp_2;
}

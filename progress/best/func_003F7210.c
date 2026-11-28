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

s32 func_003F71E0();                     /* extern */
M2C_UNK func_004C8D88();         /* extern */
extern M2C_UNK D_0060B6F8;
extern M2C_UNK D_0060B730;

f32 func_003F7210(void *arg0, s32 arg1) {
    u16 temp_6;

    if (M2C_FIELD(arg0, void **, 0) == NULL) {
        func_004C8D88(&D_0060B6F8);
    }
    temp_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 6);
    if (arg1 >= (s32) temp_6) {
        func_004C8D88(&D_0060B730, arg1, temp_6);
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
        return (f32) func_003F71E0(arg0, arg1);
    }
    return (f32) M2C_FIELD(((arg1 * 0x1C) + M2C_FIELD(arg0, s32 *, 4)), u16 *, 0xE) * M2C_FIELD(arg0, f32 *, 0x34);
}

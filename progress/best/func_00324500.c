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

M2C_UNK func_00324370(void *, s32);                 /* extern */
M2C_UNK func_00548A68(void *, s32, s32);            /* extern */

void func_00324500(void *arg0, void *arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_6;
    void *temp_16_2;
    void *temp_5;

    temp_6 = arg2 * 0x210;
    M2C_FIELD((temp_6 + M2C_FIELD(arg0, s32 *, 8)), void **, 0xC0) = arg1;
    if (arg1 != NULL) {
        temp_5 = temp_6 + M2C_FIELD(arg0, s32 *, 8);
        if (!(((s64) (M2C_FIELD(arg1, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
            M2C_FIELD(temp_5, s128 *, 0x60) = (s128) M2C_FIELD(arg1, s128 *, 0x110);
        } else {
            func_00548A68(arg1, temp_5 + 0x60, temp_6);
        }
    }
    temp_16 = arg2 * 0x210;
    M2C_FIELD((temp_16 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 8) = 2;
    func_00324370(arg0, arg2);
    temp_16_2 = temp_16 + M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_16_2, s32 *, 4) = (s32) (M2C_FIELD(temp_16_2, s32 *, 4) | 0x80);
}

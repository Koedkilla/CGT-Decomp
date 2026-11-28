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

M2C_UNK func_00115E40(void *, s32, s32);            /* extern */
M2C_UNK func_00115F58(void *, s32, s32);            /* extern */

void func_001158A8(void *arg0, void *arg1) {
    s32 temp_16;
    s32 temp_18;
    s32 temp_19;
    s32 temp_20;

    if (M2C_FIELD(arg1, s32 *, 0) < 0) {
        M2C_FIELD(arg1, s32 *, 0) = 0;
    }
    if (M2C_FIELD(arg1, s32 *, 4) < 0) {
        M2C_FIELD(arg1, s32 *, 4) = 0;
    }
    if (M2C_FIELD(arg1, s32 *, 8) < 0) {
        M2C_FIELD(arg1, s32 *, 8) = 0x20;
    }
    if (M2C_FIELD(arg1, s32 *, 0xC) < 0) {
        M2C_FIELD(arg1, s32 *, 0xC) = 0;
    }
    temp_20 = M2C_FIELD((*(void * *)0x0037FF78), s32 (**)(s32), 0xE8)(M2C_FIELD(arg1, s32 *, 0));
    temp_19 = M2C_FIELD((*(void * *)0x0037FF78), s32 (**)(s32), 0xE4)(M2C_FIELD(arg1, s32 *, 4));
    temp_18 = M2C_FIELD((*(void * *)0x0037FF78), s32 (**)(s32), 0xE8)(M2C_FIELD(arg1, s32 *, 8));
    temp_16 = M2C_FIELD((*(void * *)0x0037FF78), s32 (**)(s32), 0xE4)(M2C_FIELD(arg1, s32 *, 0xC));
    if (temp_20 == M2C_FIELD(arg0, s32 *, 0x10)) {
        if ((temp_19 == M2C_FIELD(arg0, s32 *, 0x14)) && (temp_18 == M2C_FIELD(arg0, s32 *, 0x18))) {
            if (temp_16 != M2C_FIELD(arg0, s32 *, 0x1C)) {
                goto block_12;
            }
        } else {
            goto block_13;
        }
    } else {
block_12:
block_13:
        func_00115E40(arg0, temp_20, temp_19);
        func_00115F58(arg0, temp_18, temp_16);
    }
}

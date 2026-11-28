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

M2C_UNK func_003DFE20();                         /* extern */
M2C_UNK func_003EAF78();             /* extern */
M2C_UNK func_003EDBF0();                      /* extern */
M2C_UNK func_003EE220();        /* extern */
extern void *D_0055F930;

void func_003F6010(void *arg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_3 != M2C_FIELD(arg0, s32 *, 0x2C)) {
        M2C_FIELD(arg0, s32 *, 0x2C) = temp_3;
        if (temp_3 == 1) {
            func_003EAF78((void *)1);
        } else {
            func_003EAF78(arg0, 0);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x330) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x334) == 1) {
        func_003EE220(arg0, 0x3D, M2C_FIELD(D_0055F930, u32 *, 0x1D8));
        func_003DFE20(M2C_FIELD(arg0, s32 *, 0x310));
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
        func_003EDBF0(arg0);
        func_003EE220(arg0, 0x49, 0U);
    }
}

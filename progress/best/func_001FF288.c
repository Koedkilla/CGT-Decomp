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

static s32 m2c_sp[64];
s32 func_001FAE48();                                /* extern */
M2C_UNK func_001FC308();              /* extern */
s32 func_004813B0();                    /* extern */
M2C_UNK func_004819F0();                /* extern */
extern void *D_00551AC8;
extern void *D_0055F988;

void func_001FF288(void *arg0) {
    M2C_UNK temp_16;
    s32 temp_17;
    s32 temp_6;

    if (M2C_FIELD(arg0, void **, 0xDD4) != NULL) {
        temp_17 = M2C_FIELD(arg0, s32 *, 0x1060);
        temp_16 = (func_001FAE48() == 0) ? 0xB5 : 0xB3;
        func_004819F0(temp_17, 7);
        if (func_004813B0(temp_17, temp_16) != 0) {
            if (D_00551AC8 != NULL) {
                temp_6 = M2C_FIELD(arg0, s32 *, 4);
                M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32, void *, s32, s32), 0xC)(0xDB, m2c_sp, temp_6, D_00551AC8, temp_6, M2C_FIELD(M2C_FIELD(arg0, void **, 0xDD4), s32 *, 4));
            }
            M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x100);
            M2C_FIELD(arg0, s32 *, 0x8B0) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
            func_001FC308(arg0, M2C_FIELD(arg0, void **, 0xDD4));
        }
    }
}

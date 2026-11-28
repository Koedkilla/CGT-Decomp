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

M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_004512D8(); /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern M2C_UNK D_006127F0;
extern M2C_UNK D_00612800;
extern M2C_UNK D_006129D0;
extern M2C_UNK D_006129E0;
extern M2C_UNK D_006129F0;

void func_0044EA98(s32 *arg0, s8 *arg1, s32 arg2) {
    if (arg0 == NULL) {
        func_003543E8(&D_006123C0, 0x730, &D_00612408);
    }
    if ((arg0 != NULL) && (*arg0 != 0)) {
        if (arg1 == NULL) {
            func_003543E8(&D_006123C0, 0x733, &D_006127F0);
        }
        if (*arg1 == 0) {
            func_003543E8(&D_006123C0, 0x733, &D_00612800);
        }
        if (arg2 < 0) {
            func_003543E8(&D_006123C0, 0x734, &D_006129D0);
        }
        if (arg2 != 0) {
            func_004512D8(arg0 + 0x1C, &D_006129E0, arg1, arg2);
            return;
        }
        func_004512D8(arg0 + 0x1C, &D_006129F0, arg1);
    }
}

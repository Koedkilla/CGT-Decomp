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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_0045D238(); /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;

void func_0044D5A8(void *arg0, s32 arg1) {
    s32 temp_6;

    if (arg0 == NULL) {
        func_003543E8(&D_006123C0, 0x71, &D_00612408);
    }
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        temp_6 = M2C_FIELD(arg0, s32 *, 0x7FC);
        M2C_FIELD(arg0, s32 *, 8) = 1;
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        if (temp_6 != 0) {
            func_0045D238(arg0, 1, temp_6, m2c_sp, M2C_FIELD(arg0, s32 *, 0x808), 0, 0, 4, arg1);
        }
    }
}

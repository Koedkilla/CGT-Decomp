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
M2C_UNK func_00224408();                      /* extern */
f32 func_0022EB28();                                /* extern */
extern void *D_00551AC8;
extern void *D_0055F9CC;

void func_0022A9C8(void *arg0, s32 arg1, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f1;
    void *temp_2;

    temp_f1 = func_0022EB28();
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x180) + fparg0;
    M2C_FIELD(arg0, f32 *, 0x180) = temp_f0;
    if (temp_f1 < temp_f0) {
        M2C_FIELD(arg0, f32 *, 0x180) = temp_f1;
    }
    if ((D_00551AC8 != NULL) && (fparg0 > 0.0f)) {
        if (arg1 != 1) {

        } else {
            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32), 0xC)(0x10, m2c_sp, M2C_FIELD(arg0, s32 *, 4));
        }
    }
    if (M2C_FIELD(arg0, f32 *, 0x180) > 0.0f) {
        func_00224408(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x143C) != 0) {
        temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0x110), arg0 + 0x143C, D_0055F9CC);
        M2C_FIELD(arg0, s32 *, 0x143C) = 0;
    }
}

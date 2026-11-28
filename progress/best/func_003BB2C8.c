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
s32 func_00347938();                  /* extern */
M2C_UNK func_00347968();              /* extern */
s32 func_00347AE8(); /* extern */
M2C_UNK func_00347B08();                    /* extern */
M2C_UNK func_003CF6B8();                         /* extern */
s32 func_004BD7E0();                /* extern */
M2C_UNK func_004C7374(); /* extern */
extern s32 D_0055F930;
extern s32 D_0055F944;
extern s32 D_0055F948;
extern s32 D_0055F954;
extern s32 D_0055F968;
extern M2C_UNK D_0055F970;
extern s32 D_0055F978;
extern s32 D_0055F97C;
extern s32 D_0056167C;
extern s32 D_00563E48;

void func_003BB2C8(void *arg0) {
    M2C_UNK sp4C;

    func_004C7374(&sp4C, 0, 0x228);
    func_004C7374(m2c_sp, 0, 0x274);
    func_00347B08(D_0056167C, func_00347AE8(D_0056167C, M2C_FIELD(&D_0055F970, s32 *, 0), M2C_FIELD(&D_0055F970, s32 *, 4), D_0055F954, &D_0055F978, D_0055F978, D_0055F930, D_0055F97C, D_0055F930, D_0055F97C, D_0055F954, M2C_FIELD(&D_0055F970, s32 *, 0), M2C_FIELD(&D_0055F970, s32 *, 4), D_0055F978, D_0055F948, D_0055F944, D_0055F968));
    if (D_00563E48 == 0) {
        D_00563E48 = func_00347938(func_004BD7E0(0x38, 0x79), m2c_sp);
    } else {
        func_00347968(D_00563E48, m2c_sp);
    }
    func_003CF6B8(M2C_FIELD(arg0, s32 *, 0x28));
}

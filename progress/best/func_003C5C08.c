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
s32 func_00379C30(); /* extern */
M2C_UNK func_004BD8B8();                      /* extern */
M2C_UNK func_004C7848();                 /* extern */
M2C_UNK func_004C8D88();                   /* extern */
extern s32 D_00563E94;
extern M2C_UNK D_00609C60;

void func_003C5C08(s32 arg0) {
    void *sp200;
    s32 sp204;

    D_00563E94 = 0x7D000;
    sp200 = NULL;
    sp204 = 0;
    func_004C7848(m2c_sp, arg0);
    if (func_00379C30(m2c_sp, &sp200, &sp204, 0, 0x13) != 0) {
        D_00563E94 = M2C_UNALIGNED32(M2C_FIELD(sp200, M2C_UNK *, 0));
        D_00563E94 += 0x400;
    } else {
        func_004C8D88(&D_00609C60);
    }
    if (sp200 != NULL) {
        func_004BD8B8(sp200);
    }
}

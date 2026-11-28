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
s32 func_00181880();                                /* extern */
M2C_UNK func_00183CA0();             /* extern */
s32 func_00371EE0();                 /* extern */
extern s32 D_005523D4;
extern void *D_0055FA44;
extern u8 D_005623E8;
extern void *D_005627C8;

s32 func_00183B98(void *arg0) {
    u8 sp0;
    u8 sp1;
    u8 sp2;
    s32 temp_18;
    s32 temp_19;
    s32 var_16;
    void *temp_20;
    void *temp_3;

    temp_18 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
    if (arg0 != NULL) {
        temp_20 = arg0 + 0xC;
        temp_19 = M2C_FIELD(arg0, u16 *, 4) - 0xE;
        sp0 = M2C_FIELD(arg0, u8 *, 8);
        if (func_00181880() == 1) {
            func_00183CA0(temp_20, temp_19, sp0);
        }
        var_16 = 0;
        sp1 = D_005623E8;
        if (func_00371EE0(temp_18, m2c_sp, &sp1) == 0) {
            sp2 = D_005623E8;
            var_16 = (func_00371EE0(temp_18, &sp2, m2c_sp) == 0) ? 1 : 0;
        }
        if ((var_16 != 0) && (D_005523D4 != 0)) {
            temp_3 = M2C_FIELD(D_0055FA44, void **, 0x6C);
            M2C_FIELD(temp_3, M2C_UNK (**)(void *, u8 *, void *, s32, M2C_UNK, void *), 0xB4)(D_0055FA44 + M2C_FIELD(temp_3, s16 *, 0xB0), m2c_sp, temp_20, temp_19, 0, D_0055FA44);
        }
    }
    return 0;
}

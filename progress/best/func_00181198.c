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
M2C_UNK func_00180DA8();    /* extern */
void *func_0036DFF8();    /* extern */
M2C_UNK func_0036E068();              /* extern */
M2C_UNK func_00372660(); /* extern */
M2C_UNK func_00373588(); /* extern */
M2C_UNK func_004C71CC();     /* extern */
extern u8 D_005523B8;
extern u8 D_005623E8;
extern void *D_005627C8;

s32 func_00181198(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_2;
    s32 var_3;
    void *temp_19;
    void *temp_2;
    void *temp_3;

    var_3 = 0;
    if (D_005627C8 != NULL) {
        temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
        var_3 = M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x214)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x210), D_005627C8);
    }
    var_2 = 0;
    if (var_3 == 1) {
        temp_19 = M2C_FIELD(D_005627C8, void **, 0xB8);
        temp_2 = func_0036DFF8(temp_19 + 0x238, D_005523B8, D_005623E8, arg0, arg2, arg1);
        M2C_FIELD(temp_2, s32 *, 8) = 0x18;
        M2C_FIELD(temp_2, u16 *, 0xC) = 0xCU;
        func_004C71CC(temp_2 + 0xE, m2c_sp, 0xC);
        if (((u8) M2C_FIELD(temp_19, u8 *, 0x50C9) >> 1) & 1) {
            func_00373588(M2C_FIELD(temp_19, s32 *, 0x42C4), temp_2, M2C_FIELD(temp_2, u16 *, 0xC) + 0xE, 1, 0xFFFF);
            func_00180DA8(temp_2, 0, 0);
        } else {
            func_00372660(temp_19, 0, temp_2, M2C_FIELD(temp_2, u16 *, 0xC) + 0xE, 1, 0, 0);
        }
        func_0036E068(temp_19 + 0x238, temp_2);
        var_2 = 1;
    }
    return var_2;
}

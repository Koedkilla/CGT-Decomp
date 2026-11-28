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
M2C_UNK func_00248E48();               /* extern */
M2C_UNK func_0032D270();             /* extern */
M2C_UNK func_0033C240();            /* extern */
s32 func_003720D0();                 /* extern */
M2C_UNK func_003BC678();       /* extern */
M2C_UNK func_004C4AB0();                /* extern */
extern s32 D_00555F30;
extern s32 D_0055F988;
extern void *D_0055F9B0;
extern u8 D_005623E8;
extern void *D_005627C8;
extern s32 D_006335A0;

s32 func_00173FD8(void *arg0) {
    s32 *temp_4_2;
    s32 temp_3;
    s32 temp_4;
    s32 var_16;
    s32 var_18;

    if ((func_00181880() == 0) && (M2C_FIELD(D_0055F9B0, s32 *, 8) != 0)) {
        func_0032D270(D_0055F9B0, 0);
        func_004C4AB0(D_0055F988, 0x3F800000);
    }
    temp_4 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
    var_18 = 0;
    if (temp_4 != 0) {
        var_18 = func_003720D0(temp_4, m2c_sp, D_005623E8) == 0;
    }
    var_16 = 0x8000301D;
    func_0033C240(1, 2);
    if (arg0 != NULL) {
        temp_4_2 = M2C_FIELD(arg0, s32 **, 4);
        if (temp_4_2 != NULL) {
            if (M2C_FIELD(arg0, s32 *, 8) == 8) {
                temp_3 = *temp_4_2;
                var_16 = ((temp_3 ^ 0x8000300C) != 0) ? temp_3 : 0x80001015;
            }
        }
    }
    func_00248E48(D_00555F30, var_16, var_18);
    func_003BC678(D_006335A0, 0xA77CB5FD, 4);
    return 1;
}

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
M2C_UNK func_0024A7A8(); /* extern */
M2C_UNK func_0024C288(); /* extern */
s32 func_0027CAF0();                      /* extern */
u32 func_0027CBD8();                          /* extern */
s32 func_0027CDA0();                      /* extern */
s32 func_00371E88();                        /* extern */
s32 func_00372938();                        /* extern */
M2C_UNK func_003BC678();       /* extern */
M2C_UNK func_004C7848();                 /* extern */
extern s32 D_00556080;
extern s32 D_00556574;
extern u8 D_005623E8;
extern void *D_005627C8;
extern M2C_UNK D_00627098;
extern s32 D_006335A0;

void func_0027C1D0(void *arg0) {
    M2C_UNK var_21;
    s32 temp_23;
    s32 temp_2;
    s32 var_2;
    u32 var_19;
    u32 var_22;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;

    if (((func_0027CBD8(M2C_FIELD(arg0, s8 *, 0x7C)) & 0xFF) != 4) || (D_00556574 != 2)) {
        func_004C7848(m2c_sp, func_0027CAF0(arg0, M2C_FIELD(arg0, s8 *, 0x7C)));
        var_22 = func_0027CBD8((s8) arg0, M2C_FIELD(arg0, s8 *, 0x7C));
        if (D_00556574 == 3) {
            var_21 = 2;
            var_19 = 0;
            temp_23 = func_0027CDA0(arg0, M2C_FIELD(arg0, s8 *, 0x7C));
loop_4:
            temp_2 = func_00372938(M2C_FIELD(arg0, s32 *, 0x100), var_19);
            var_2 = var_19 + 1;
            if ((temp_2 != 1) || (temp_16 = M2C_FIELD(D_005627C8, void **, 0x214), temp_16_2 = temp_16 + 0xE0, temp_17 = D_005627C8 + M2C_FIELD(temp_16, s16 *, 0xE0), var_2 = var_19 + 1, (M2C_FIELD(temp_16_2, s32 (**)(void *, s32, s32), 4)(temp_17, func_00371E88(M2C_FIELD(arg0, s32 *, 0x100), var_19), temp_23) != temp_2))) {
                var_19 = var_2 & 0xFF;
                if (var_19 >= 4U) {

                } else {
                    goto loop_4;
                }
            } else {
                var_22 = var_19;
                goto block_12;
            }
            goto block_13;
        }
        if (D_00556574 == 1) {
            var_21 = ((var_22 ^ 4) == 0) ? 0 : 3;
            goto block_13;
        }
        if (var_22 != D_005623E8) {
block_12:
            var_21 = 3;
block_13:
            if (M2C_FIELD(arg0, s32 *, 0x110) == 1) {
                func_0024A7A8(D_00556080, M2C_FIELD(&D_00627098, s32 *, 8), func_0027CDA0(arg0, M2C_FIELD(arg0, s8 *, 0x7C)), var_22, m2c_sp, var_21);
            } else {
                func_0024C288(D_00556080, M2C_FIELD(&D_00627098, s32 *, 8), var_22, m2c_sp, var_21);
            }
            func_003BC678(D_006335A0, 0x4DF44DC5, 4);
        }
    }
}

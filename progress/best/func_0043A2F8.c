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
M2C_UNK *func_00438FB8();                     /* extern */
M2C_UNK func_00453158();  /* extern */
M2C_UNK func_004532D0(); /* extern */
M2C_UNK func_00453358();             /* extern */
M2C_UNK func_00453440();                 /* extern */
M2C_UNK func_00453488();                      /* extern */
s32 func_004534D8();                  /* extern */
M2C_UNK func_00453630();    /* extern */
M2C_UNK func_004C9058();   /* extern */
extern M2C_UNK D_00610650;
extern M2C_UNK D_00610658;
extern M2C_UNK D_00610660;
extern M2C_UNK D_00610668;
extern M2C_UNK D_00610678;
extern M2C_UNK D_00610680;
extern M2C_UNK D_00610688;
extern M2C_UNK D_00610690;
extern M2C_UNK D_006106A0;
extern M2C_UNK D_006106B0;
extern M2C_UNK D_006106C0;
extern M2C_UNK D_006106C8;
extern M2C_UNK D_006106D0;
extern M2C_UNK D_006106E0;
extern s32 D_007A8920;

void func_0043A2F8(void *arg0) {
    M2C_UNK *temp_5;
    M2C_UNK *var_5;
    s32 var_2;
    void *temp_18;
    void *var_16;

    var_16 = arg0 + 0x4C;
    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x100) != 0) {
            var_5 = &D_00610650;
        } else if (M2C_FIELD(arg0, s32 *, 0xC) == 3) {
            var_5 = &D_00610658;
        } else {
            var_5 = &D_00610660;
        }
        temp_18 = arg0 + 0x4C;
        func_00453158(temp_18, var_5, 0);
        if (M2C_FIELD(arg0, s32 *, 0x120) == 0) {
            if (D_007A8920 == 0) {
                func_00453158(temp_18, M2C_FIELD(arg0, M2C_UNK **, 0x24), 0);
            } else {
                goto block_10;
            }
        } else {
block_10:
            func_00453158(temp_18, M2C_FIELD(arg0, M2C_UNK **, 0x14), 0);
        }
        func_00453158(temp_18, &D_00610668, 0);
        if (M2C_FIELD(arg0, u16 *, 0x20) == 0x50) {
            func_004532D0(temp_18, &D_00610678, M2C_FIELD(arg0, M2C_UNK **, 0x18));
        } else {
            func_00453158(temp_18, &D_00610680, 0);
            func_00453158(temp_18, M2C_FIELD(arg0, M2C_UNK **, 0x18), 0);
            func_00453358(temp_18, 0x3A);
            func_00453440(temp_18, M2C_FIELD(arg0, u16 *, 0x20));
            func_00453158(temp_18, &D_00610688, 2);
        }
        func_004532D0(temp_18, &D_00610690, &D_006106A0);
        func_004532D0(temp_18, &D_006106B0, &D_006106C0);
        if (M2C_FIELD(arg0, s32 *, 0x100) != 0) {
            func_004C9058(m2c_sp, &D_006106C8, M2C_FIELD(arg0, s32 *, 0x110));
            func_004532D0(temp_18, &D_006106D0, m2c_sp);
            func_004532D0(temp_18, &D_006106E0, func_00438FB8(arg0));
        }
        temp_5 = M2C_FIELD(arg0, M2C_UNK **, 0x28);
        if (temp_5 != NULL) {
            func_00453158(temp_18, temp_5, 0);
        }
        func_00453158(temp_18, &D_00610688, 2);
        var_16 = arg0 + 0x4C;
    }
    if ((func_004534D8(var_16, arg0) != 0) && (M2C_FIELD(arg0, s32 *, 0x5C) >= M2C_FIELD(arg0, s32 *, 0x58))) {
        func_00453488(var_16);
        var_2 = 3;
        if (M2C_FIELD(arg0, s32 *, 0x100) == 0) {
            var_2 = 4;
        }
        M2C_FIELD(arg0, s32 *, 0x10) = var_2;
        func_00453630(arg0, 0, 0);
    }
}

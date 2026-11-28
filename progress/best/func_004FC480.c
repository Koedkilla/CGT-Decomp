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
M2C_UNK func_002A0890();          /* extern */
M2C_UNK func_002C7090(); /* extern */
M2C_UNK func_002C7190(); /* extern */
M2C_UNK func_004C7374(); /* extern */
s32 func_004C7C60();      /* extern */
M2C_UNK func_004F8DC0();          /* extern */
extern M2C_UNK D_0061D700;

s32 func_004FC480(void *arg0) {
    M2C_UNK sp100;
    M2C_UNK sp200;
    M2C_UNK *var_19;
    M2C_UNK *var_20;
    M2C_UNK *var_21;
    s32 (*temp_2)(void *, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *);
    void *temp_4;
    void *temp_5;
    void *temp_5_2;

    var_20 = NULL;
    var_19 = NULL;
    var_21 = NULL;
    func_004C7374(m2c_sp, 0, 0x100);
    func_004C7374(&sp100, 0, 0x100);
    func_004C7374(&sp200, 0, 0x100);
    temp_5 = M2C_FIELD(arg0, void **, 0x188);
    if (M2C_FIELD(temp_5, s32 *, 0x3F8) != 0) {
        var_21 = m2c_sp;
        func_002C7190(2, temp_5 + 0x3F8, m2c_sp, 0x100);
        temp_5_2 = M2C_FIELD(arg0, void **, 0x188);
        if (M2C_FIELD(temp_5_2, s32 *, 0x3FC) != 0) {
            var_20 = &sp100;
            func_002C7190(2, temp_5_2 + 0x3FC, var_20, 0x100);
        }
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x188), s32 *, 0x3F4) != 0) {
        var_19 = &sp200;
        func_002C7190(2, M2C_FIELD(arg0, void **, 0x188) + 0x3F4, var_19, 0x100);
    }
    if ((func_004C7C60(arg0 + 0x1C0, m2c_sp, 0x100) != 0) || (func_004C7C60(arg0 + 0x2C0, &sp100, 0x100) != 0) || (func_004C7C60(arg0 + 0x3C0, &sp200, 0x100) != 0)) {
        temp_4 = M2C_FIELD(arg0, void **, 0x1B8);
        temp_2 = M2C_FIELD(temp_4, s32 (**)(void *, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *), 0x18);
        if (temp_2 != NULL) {
            if (temp_2(temp_4, 2, var_21, var_20, var_19) < 0) {
                func_002A0890(3, &D_0061D700);
                return -1;
            }
            /* Duplicate return node #14. Try simplifying control flow for better match */
            return 0;
        }
        func_002C7090(var_21, var_20, var_21);
        if (var_19 != NULL) {
            func_004F8DC0(2, var_19);
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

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
s32 func_002ECEB0();                           /* extern */
M2C_UNK func_002ED800();                  /* extern */
M2C_UNK func_002F83A8();                            /* extern */
M2C_UNK func_002FEEF8();                      /* extern */
M2C_UNK func_003034D0();                      /* extern */
M2C_UNK func_003035A0();                      /* extern */
s32 func_00376AA8();                             /* extern */
M2C_UNK func_00376EB8(); /* extern */
M2C_UNK func_00379180();           /* extern */
s32 func_003796D8();                 /* extern */
M2C_UNK func_004C7848();                 /* extern */
extern M2C_UNK D_006013B8;

s32 func_002FEF68(void *arg0) {
    M2C_UNK sp200;
    s32 *var_16;
    s32 *var_16_2;
    s32 temp_2;
    s32 var_2;
    void *temp_2_2;

    func_002F83A8();
    func_003034D0(arg0);
    func_004C7848(m2c_sp, M2C_FIELD(arg0, s32 *, 0x218));
    func_00379180(m2c_sp, &D_006013B8);
    temp_2 = func_003796D8(m2c_sp, 2);
    if (temp_2 == 0) {
        return 0;
    }
    func_00376EB8(&sp200, 4, 1, temp_2);
    var_16 = M2C_FIELD(arg0, s32 **, 0x94);
    if (var_16 != NULL) {
        do {
            if ((func_002ECEB0(var_16) != 0) && ((((s32) M2C_FIELD(var_16, s32 *, 0) >> 8) ^ 1) & 1)) {
                func_002ED800(var_16, temp_2);
            }
            var_16 = M2C_FIELD(var_16, s32 **, 0xC);
        } while (var_16 != NULL);
    }
    if (func_00376AA8(temp_2) != 0) {
        func_003035A0(arg0);
        return 0;
    }
    func_002FEEF8(arg0);
    func_003035A0(arg0);
    var_16_2 = M2C_FIELD(arg0, s32 **, 0x94);
    if (var_16_2 != NULL) {
        var_2 = *var_16_2;
loop_12:
        if ((((var_2 >> 8) ^ 1) & 1) && (M2C_FIELD(var_16_2, s32 *, 0xB4) != 0)) {
            temp_2_2 = M2C_FIELD(var_16_2, void **, 0x1C4);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x8C)(var_16_2 + M2C_FIELD(temp_2_2, s16 *, 0x88));
        }
        var_16_2 = M2C_FIELD(var_16_2, s32 **, 0xC);
        if (var_16_2 != NULL) {
            var_2 = *var_16_2;
            goto loop_12;
        }
    }
    return 1;
}

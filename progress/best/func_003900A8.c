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
s32 func_00376AA8();                             /* extern */
M2C_UNK func_00376EB8(); /* extern */
M2C_UNK func_00379180();           /* extern */
s32 func_003796D8();                 /* extern */
M2C_UNK func_0038FCD0();                         /* extern */
M2C_UNK func_0038FEA8();                         /* extern */
M2C_UNK func_003906B8();                         /* extern */
M2C_UNK func_00391008();             /* extern */
s32 func_00391100();                          /* extern */
M2C_UNK func_003916D8();                      /* extern */
M2C_UNK func_00392750();                         /* extern */
s32 func_003929F8();                        /* extern */
s32 func_004BD7E0();                /* extern */
M2C_UNK func_004C63D8();                     /* extern */
M2C_UNK func_004C7848();                 /* extern */
s32 func_004CC368();       /* extern */
extern s32 D_0055F9C8;
extern s32 D_0055F9E0;
extern void *D_0055F9E4;
extern M2C_UNK D_006082F0;
extern M2C_UNK D_006082F8;

s32 func_003900A8(s32 arg0) {
    s32 sp100;
    s32 sp110;
    s32 sp114;
    s32 sp118;
    s32 sp11C;
    s32 temp_2;
    s32 var_19;

    func_004C7848(m2c_sp, arg0);
    func_00379180(m2c_sp, &D_006082F0);
    var_19 = func_003796D8(m2c_sp, 2);
    if (var_19 != 0) {
        func_00376EB8(&sp100, 1, 4, var_19);
        if (func_004CC368(&sp100, &D_006082F8, 4) != 0) {
            sp110 = 0;
            func_00376AA8(var_19);
            var_19 = func_003796D8(m2c_sp, 2);
            if (var_19 == 0) {
                goto block_12;
            }
            goto block_5;
        }
        func_00376EB8(&sp110, 4, 1, var_19);
block_5:
        if (sp110 > 0) {
            func_00376EB8(&sp114, 4, 1, var_19);
            func_00376EB8(&sp118, 4, 1, var_19);
            func_00376EB8(&sp11C, 4, 1, var_19);
            func_004C63D8(0x75);
            func_00376EB8(&sp114, 4, 1, var_19);
            func_00376EB8(&sp118, 4, 1, var_19);
            func_00376EB8(&sp11C, 4, 1, var_19);
        }
        func_0038FEA8(var_19);
        func_00392750(var_19);
        if (func_00391100(D_0055F9E4) == 0) {
            func_003906B8(D_0055F9E0);
            if (D_0055F9E4 != NULL) {
                func_00391008(D_0055F9E4, 3);
                D_0055F9E4 = NULL;
            }
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return 0;
        }
        func_003916D8(D_0055F9E4);
        temp_2 = func_003929F8(func_004BD7E0(0x48, 0x4B), M2C_FIELD(D_0055F9E4, s32 *, 4));
        D_0055F9C8 = temp_2;
        if (temp_2 != 0) {
            func_0038FCD0(D_0055F9E0);
            return func_00376AA8(var_19) == 0;
        }
        goto block_12;
    }
block_12:
    return 0;
}

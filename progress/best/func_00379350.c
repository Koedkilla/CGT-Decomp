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

s32 func_00377410();                       /* extern */
M2C_UNK func_00378EB8();                            /* extern */
M2C_UNK *func_00378F70();       /* extern */
M2C_UNK *func_00379108();       /* extern */
M2C_UNK func_003791F8();                            /* extern */
M2C_UNK func_004C742C();        /* extern */
M2C_UNK func_004C7848();        /* extern */
M2C_UNK func_004C9058(); /* extern */
s32 func_004D9D58();              /* extern */
M2C_UNK func_004D9FE8();                         /* extern */
extern s32 D_0056240C;
extern s32 D_005627B8;
extern M2C_UNK D_00606BC0;
extern M2C_UNK D_00606C50;
extern M2C_UNK D_00606C68;
extern M2C_UNK D_00606C70;
extern M2C_UNK D_0064A300;
extern M2C_UNK D_0064A500;

M2C_UNK *func_00379350(M2C_UNK *arg0, M2C_UNK **arg1, s32 arg2) {
    M2C_UNK **temp_20;
    M2C_UNK **var_20;
    M2C_UNK *temp_16_2;
    M2C_UNK *temp_18;
    M2C_UNK *temp_5;
    M2C_UNK *temp_5_2;
    M2C_UNK *var_2;
    s32 temp_16;
    s32 var_17;
    s32 var_21;
    s8 temp_3;
    s8 temp_4;

    var_17 = 0;
    func_00378EB8();
    var_2 = arg0;
    if (!(D_0056240C & 0x40)) {
        temp_16 = arg2 | 2;
        if (D_0056240C & 1) {
            return ((func_00377410(arg0) ^ 1) != 0) ? NULL : arg0;
        }
        if (temp_16 & 2) {
            func_004C7848(&D_0064A500, &D_0064A300);
            func_004C742C(&D_0064A500, arg0);
            goto block_31;
        }
        func_003791F8();
        if ((temp_16 ^ 1) & 1) {
            var_17 = func_004D9D58(arg0, 1);
        }
        if (arg1 != NULL) {
            if (var_17 < 0) {
                if (D_005627B8 >= 0) {
                    temp_20 = (D_005627B8 * 4) + arg1;
                    temp_5 = *temp_20;
                    temp_4 = M2C_FIELD(temp_5, s8 *, 0);
                    if (temp_4 == 0x23) {
                        func_004C7848(&D_0064A500, func_00378F70(arg0, temp_5));
                    } else if (temp_4 == 0x40) {
                        temp_18 = temp_5 + (((M2C_FIELD(temp_5, s8 *, 1) ^ 0x2F) == 0) ? 2 : 1);
                        func_004C9058(&D_0064A500, &D_00606C70, &D_00606C50, &D_0064A300, temp_18, &D_00606C68, func_00379108(arg0, temp_5));
                    } else {
                        func_004C9058(&D_0064A500, &D_00606BC0, &D_00606C50, *temp_20, &D_00606C68, func_00379108(arg0, temp_5));
                    }
                    var_17 = func_004D9D58(&D_0064A500, 1);
                    if (var_17 >= 0) {
                        func_004D9FE8(var_17);
                        goto block_31;
                    }
                    goto block_17;
                }
block_17:
                var_21 = 0;
                if (var_17 < 0) {
                    var_20 = arg1;
                    if (*arg1 != NULL) {
loop_20:
                        temp_5_2 = *var_20;
                        temp_3 = M2C_FIELD(temp_5_2, s8 *, 0);
                        if (temp_3 == 0x23) {
                            func_004C7848(&D_0064A500, func_00378F70(arg0, temp_5_2));
                        } else if (temp_3 == 0x40) {
                            temp_16_2 = temp_5_2 + (((M2C_FIELD(temp_5_2, s8 *, 1) ^ 0x2F) == 0) ? 2 : 1);
                            func_004C9058(&D_0064A500, &D_00606C70, &D_00606C50, &D_0064A300, temp_16_2, &D_00606C68, func_00379108(arg0, temp_5_2));
                        } else {
                            func_004C9058(&D_0064A500, &D_00606BC0, &D_00606C50, *var_20, &D_00606C68, func_00379108(arg0, temp_5_2));
                        }
                        var_17 = func_004D9D58(&D_0064A500, 1);
                        var_20 += 4;
                        if (var_17 < 0) {
                            var_21 += 1;
                            if (*var_20 == NULL) {
                                goto block_27;
                            }
                            goto loop_20;
                        }
                        func_004D9FE8(var_17);
                        D_005627B8 = var_21;
                        goto block_31;
                    }
                    goto block_27;
                }
                goto block_30;
            }
            goto block_30;
        }
block_27:
        if (var_17 < 0) {
            return NULL;
        }
block_30:
        func_004D9FE8(var_17);
        func_004C7848(&D_0064A500, arg0);
block_31:
        var_2 = &D_0064A500;
        /* Duplicate return node #32. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}

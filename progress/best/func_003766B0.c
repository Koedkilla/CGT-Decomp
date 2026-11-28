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
s32 func_00375CA0();                          /* extern */
s32 func_003765B8();      /* extern */
s32 func_00377578();                 /* extern */
M2C_UNK func_00378EB8();                            /* extern */
s32 func_00379C10(); /* extern */
s32 func_004C6338();                             /* extern */
M2C_UNK func_004C7848();                 /* extern */
M2C_UNK func_004C8D88();           /* extern */
extern s32 D_0056240C;
extern s32 D_00562414;
extern M2C_UNK D_00606980;

s32 func_003766B0(void *arg0, s32 arg1) {
    void *sp200;
    M2C_UNK (*temp_5)(M2C_UNK, M2C_UNK);
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_4;
    s32 var_2;

    func_00378EB8();
    func_004C7848(m2c_sp, arg1);
    temp_4 = D_0056240C;
    temp_3 = temp_4 & 0xFFFFFFDF;
    D_0056240C = temp_3;
    M2C_FIELD(arg0, s32 *, 0x40) = temp_3;
    if (temp_4 & 0x40) {
        temp_2 = func_00379C10(arg1, arg0 + 0x3C, arg0 + 0x2C, 0, 0xE);
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        return temp_2;
    }
    if ((temp_3 ^ 1) & 1) {
        temp_2_2 = func_00377578(m2c_sp, 1);
        if (temp_2_2 < 0) {
            func_004C8D88(&D_00606980, m2c_sp);
            temp_5 = M2C_FIELD(arg0, M2C_UNK (**)(M2C_UNK, M2C_UNK), 0);
            var_2 = 0;
            if (temp_5 != NULL) {
                temp_5(1, temp_5);
                return 0;
            }
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_2;
        }
        M2C_FIELD(arg0, s32 *, 0x34) = temp_2_2;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0x7FFFFFFF;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        goto block_10;
    }
    sp200 = NULL;
    if (func_003765B8(D_00562414, func_004C6338(func_00375CA0(m2c_sp)), &sp200, 1) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(sp200, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(sp200, s32 *, 8);
block_10:
    var_2 = 1;
    return var_2;
}

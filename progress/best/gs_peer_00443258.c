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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_004434E0();                      /* extern */
M2C_UNK func_00447C78();                  /* extern */
M2C_UNK func_00448B78();                      /* extern */
s32 func_00449460(); /* extern */
M2C_UNK func_004550A0(); /* extern */
M2C_UNK func_004C742C();            /* extern */
M2C_UNK func_004C7848();                /* extern */
s32 func_004C7960();             /* extern */
M2C_UNK func_004C7AA8();             /* extern */
s32 func_004C9058();         /* extern */
extern M2C_UNK D_00569350;
extern M2C_UNK D_00611850;
extern M2C_UNK D_00611888;
extern M2C_UNK D_006118B0;
extern M2C_UNK D_006118D0;
extern M2C_UNK D_006118F0;
extern M2C_UNK D_00611900;
extern M2C_UNK D_00611908;
extern M2C_UNK D_00611920;

s32 func_00443258(void *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s64 sp20;
    s8 sp11E;
    s64 sp120;
    s64 sp128;
    u16 sp130;
    u8 sp132;
    s32 var_16;
    s32 var_20;
    s64 *temp_6;
    u8 *var_18;
    u8 temp_5;
    void *temp_19;
    void *temp_23;

    if (arg0 == NULL) {
        func_003543E8(&D_00611850, 0xA7, &D_00611888);
    }
    if (M2C_FIELD(arg0, s32 *, 0xBA0) == 0) {
        func_003543E8(&D_00611850, 0xAA, &D_006118B0);
        if (M2C_FIELD(arg0, s32 *, 0xBA0) != 0) {
            goto block_5;
        }
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return 0;
    }
block_5:
    temp_23 = arg0 + 0xBA4;
    func_004434E0(arg0);
    func_00448B78(temp_23);
    temp_6 = M2C_FIELD(arg0, s64 **, 0x9A8);
    if (temp_6 != NULL) {
        func_004C9058(m2c_sp, &D_006118D0, temp_6);
    }
    if (arg3 != 0) {
        func_004C9058(&sp20, &D_006118F0, m2c_sp);
        func_004C7AA8(&sp20, arg3, 0xFF - func_004C7960(&sp20));
        sp11E = 0;
        func_004C742C(&sp20, &D_00611900);
    } else {
        func_004C7848(&sp20, m2c_sp);
    }
    M2C_FIELD(arg0, s32 *, 0x1778) = 0;
    temp_19 = arg0 + 0x173C;
    var_18 = arg1;
    var_20 = 0;
    sp128 = M2C_FIELD(&D_00611908, s64 *, 8);
    sp120 = M2C_FIELD(&D_00611908, s64 *, 0);
    sp130 = M2C_FIELD(&D_00611908, u16 *, 0x10);
    sp132 = M2C_FIELD(&D_00611908, u8 *, 0x12);
    var_16 = func_004C7960(&sp120, M2C_FIELD(&D_00611908, s64 *, 8), M2C_FIELD(&D_00611908, s64 *, 0), M2C_FIELD(&D_00611908, u8 *, 0x12));
    func_00447C78(temp_19, 1U);
    func_00447C78(temp_19, 0xBU);
loop_14:
    if (var_20 < arg2) {
        if ((var_16 + func_004C7960(*(s32 *)((*var_18 * 4) + &D_00569350)) + 1) < 0x100) {
            var_20 += 1;
            temp_5 = *var_18;
            var_16 += func_004C9058(&sp120 + var_16, &D_00611920, *(s32 *)((*var_18 * 4) + &D_00569350));
            var_18 += 1;
            func_00447C78(temp_19, temp_5);
            goto loop_14;
        }
    }
    if (func_00449460(temp_23, &sp120, &sp20, 4, 0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x178C) = 1;
        func_004550A0(arg0, 1, 0, 3);
        return 1;
    }
    func_004434E0(arg0);
    return 0;
}

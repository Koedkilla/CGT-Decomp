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
s32 func_00296B10();       /* extern */
s32 func_0042A8F8();        /* extern */
M2C_UNK func_0042A998();                            /* extern */
M2C_UNK func_0042AEF0();                            /* extern */
M2C_UNK func_004C71CC();            /* extern */
M2C_UNK func_004C7848();              /* extern */
s32 func_004C7960();                             /* extern */
M2C_UNK func_004C9058();        /* extern */
extern M2C_UNK D_0060DC00;
extern s8 D_007A7380;
extern M2C_UNK D_007A73C8;
extern s32 D_007A7408;
extern M2C_UNK D_007A740C;

void func_0042A9E8(s32 arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s8 *var_4;
    void *temp_19;

    func_004C7848(&D_007A73C8, arg0);
    D_007A7408 = -1;
    func_0042AEF0();
    var_4 = &D_007A7380;
    if (D_007A7380 == 0) {
        func_004C9058(m2c_sp, &D_0060DC00, arg0);
        var_4 = m2c_sp;
    }
    if (func_0042A8F8(var_4, 0x6CFC, &D_007A740C) != 0) {
        temp_19 = &D_007A740C - 4;
        temp_2 = func_00296B10(2, 2, 0x11);
        M2C_FIELD(&D_007A740C, s32 *, -4) = temp_2;
        if (temp_2 != -1) {
            M2C_FIELD(temp_19, s8 *, 0x14) = 9;
            temp_2_2 = func_004C7960(arg0);
            func_004C71CC(&D_007A740C + 0x15, arg0, temp_2_2 + 1);
            M2C_FIELD(temp_19, s32 *, 0x54) = (s32) (temp_2_2 + 6);
            func_0042A998();
            M2C_FIELD(temp_19, s32 *, 0x5C) = 0;
        }
    }
}

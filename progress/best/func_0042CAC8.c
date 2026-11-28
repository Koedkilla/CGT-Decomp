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
s32 func_0042AD58();                                /* extern */
M2C_UNK func_0042AEF0();                            /* extern */
M2C_UNK func_0042CC28();                      /* extern */
s32 func_0042CC98();                          /* extern */
s32 func_004338B8();                          /* extern */
M2C_UNK func_00435E80();           /* extern */
M2C_UNK func_004C7374();    /* extern */
void *func_004CA198();                       /* extern */
M2C_UNK func_004CA1E8();                      /* extern */
M2C_UNK func_004CB020();                         /* extern */
extern M2C_UNK D_0060DFD8;

s32 func_0042CAC8(void **arg0, s32 arg1, s32 arg2) {
    void *sp0;
    s32 temp_2;
    s32 temp_3;
    s32 var_5;
    void *temp_2_2;

    *arg0 = NULL;
    temp_2_2 = func_004CA198(0x4AC);
    sp0 = temp_2_2;
    if (temp_2_2 == NULL) {
        return 1;
    }
    func_004C7374(temp_2_2, 0, 0x4AC);
    M2C_FIELD(sp0, s8 *, 0) = 0;
    M2C_FIELD(sp0, s32 *, 0x434) = 0;
    M2C_FIELD(sp0, s32 *, 0x100) = 1;
    M2C_FIELD(sp0, s32 *, 0x104) = 0;
    M2C_FIELD(sp0, s32 *, 0x108) = 0;
    M2C_FIELD(sp0, s32 *, 0x10C) = 0;
    M2C_FIELD(sp0, s32 *, 0x488) = arg1;
    M2C_FIELD(sp0, s32 *, 0x48C) = arg2;
    if (func_004338B8(m2c_sp) == 0) {
        func_004CA1E8(sp0);
        sp0 = NULL;
        return 1;
    }
    var_5 = 0;
    M2C_FIELD(sp0, s32 *, 0x43C) = 0;
    do {
        temp_3 = var_5 * 8;
        var_5 += 1;
        M2C_FIELD((sp0 + temp_3), s32 *, 0x1C0) = 0;
        M2C_FIELD((sp0 + temp_3), s32 *, 0x1C4) = 0;
    } while (var_5 < 6);
    M2C_FIELD(sp0, s32 *, 0x47C) = 0;
    func_00435E80(m2c_sp, &D_0060DFD8);
    temp_2 = func_0042CC98(m2c_sp);
    if (temp_2 == 0) {
        func_0042AEF0();
        func_004CB020(func_0042AD58());
        *arg0 = sp0;
        return 0;
    }
    func_0042CC28(m2c_sp);
    return temp_2;
}

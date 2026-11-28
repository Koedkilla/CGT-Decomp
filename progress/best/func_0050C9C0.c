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
M2C_UNK func_0050C338();          /* extern */
s32 func_0050C388();              /* extern */
M2C_UNK func_0050FC40();      /* extern */

void func_0050C9C0(void *arg0, void *arg1, void *arg2) {
    u8 sp0;
    u8 sp1;
    u8 sp2;
    u8 sp3;
    s32 temp_3;
    void *temp_5;
    void *var_6;

    var_6 = arg2;
    temp_5 = var_6;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x108);
    sp3 = 0;
    sp2 = 0;
    sp1 = 0;
    sp0 = 0;
    if (temp_3 & 1) {
        if (temp_3 & 4) {
            func_0050C388(temp_5);
            return;
        }
        if ((temp_3 & 2) || (arg1 == NULL) || !(M2C_FIELD(arg1, s32 *, 8) & 2)) {
            goto block_6;
        }
        goto block_9;
    }
block_6:
    var_6 = (void *)3;
    if (M2C_FIELD(arg0, u8 *, 0x1C6) != 3) {
        var_6 = (void *) M2C_FIELD(arg0, u8 *, 0x1CA);
    }
    if (temp_5 != var_6) {
block_9:
        func_0050C388(arg0, temp_5, (u8) var_6);
        return;
    }
    func_0050C338(arg0, m2c_sp, (u8) var_6);
    if (func_0050C388(arg0, NULL) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x1C6) & 2) {
            M2C_FIELD(arg0, u8 *, 0x21C) = sp0;
            M2C_FIELD(arg0, u8 *, 0x21D) = sp1;
            M2C_FIELD(arg0, u8 *, 0x21E) = sp2;
            M2C_FIELD(arg0, u8 *, 0x220) = sp3;
        } else {
            M2C_FIELD(arg0, u8 *, 0x21E) = sp0;
            M2C_FIELD(arg0, u8 *, 0x220) = sp1;
            M2C_FIELD(arg0, u8 *, 0x21F) = sp0;
            M2C_FIELD(arg0, u8 *, 0x21C) = sp0;
            M2C_FIELD(arg0, u8 *, 0x21D) = sp0;
        }
        func_0050FC40(arg0, arg1, arg0 + 0x21C);
    }
}

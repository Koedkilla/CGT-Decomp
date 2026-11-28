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
M2C_UNK func_004D55B0();                            /* extern */
s32 func_004D56A0();                 /* extern */
M2C_UNK func_004D56E0();            /* extern */
s32 func_004D56F0();                         /* extern */
M2C_UNK func_004D82E8(); /* extern */
M2C_UNK func_004DDCF0();            /* extern */
extern M2C_UNK D_007F86C0;

s32 func_004DC138(s8 *arg0, s32 arg1) {
    s32 temp_11;
    s32 var_9;
    s8 *temp_2;
    u8 var_4;
    void *temp_3;

    func_004DDCF0(0, 0);
    func_004DDCF0(1, 0);
    func_004D55B0();
    temp_11 = func_004D56F0(0x80000000);
    M2C_FIELD(&D_007F86C0, s32 *, 0x14) = arg1;
    var_9 = 0;
    if (*arg0 != 0) {
        var_4 = (u8) *arg0;
loop_2:
        temp_3 = &D_007F86C0 + var_9;
        var_9 += 1;
        M2C_FIELD(temp_3, u8 *, 0x18) = var_4;
        temp_2 = arg0 + var_9;
        if (*temp_2 != 0) {
            var_4 = (u8) *temp_2;
            goto loop_2;
        }
    }
    M2C_FIELD(&D_007F86C0, s32 *, 4) = 0;
    M2C_FIELD(&D_007F86C0, s32 *, 0x10) = var_9;
    M2C_FIELD(&D_007F86C0, s32 *, 8) = 0x80000003;
    M2C_FIELD(&D_007F86C0, s64 *, 0) = (s64) (M2C_FIELD(&D_007F86C0, s64 *, 0) & ((-1 << 0x20) | 0xFF));
    M2C_FIELD(&D_007F86C0, s64 *, 0) = 0x68;
    func_004D82E8(&D_007F86C0, 0x68, &D_007F86C0, 0x68, 0x44, var_9, &D_007F86C0, temp_11, &D_007F86C0, temp_11, 0x68, 0x44);
    func_004D56E0(4, 0x40000);
    if (func_004D56A0(m2c_sp, 1) != 0) {
        func_004D56E0(4, 0x10000);
        func_004D56E0(4, 0x20000);
        func_004D56E0(0x80000002, 0);
        func_004D56E0(0x80000000, 0);
        return 1;
    }
    return 0;
}

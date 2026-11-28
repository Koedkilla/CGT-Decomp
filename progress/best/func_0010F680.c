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
M2C_UNK func_0010C970();         /* extern */
s32 func_0010F838();         /* extern */
extern M2C_UNK func_00375EF0;
extern M2C_UNK func_0037FCF8;

void func_0010F680(s32 arg0, void *arg1, s32 arg2) {
    M2C_UNK (*temp_6)(s32, s32, M2C_UNK);
    s32 temp_17;
    s32 temp_19;
    s32 temp_5;
    s32 var_18;
    void *temp_7;
    void *var_16;
    void *var_17;

    M2C_FIELD(arg1, s32 *, 0x48) = -1;
    temp_5 = M2C_FIELD(arg1, s32 *, 0xF4);
    if (temp_5 == 0x11) {
        func_0010F838(arg1, 0xA, m2c_sp);
        func_0010C970(m2c_sp, arg1 + 0x90, M2C_FIELD(arg1, s32 *, 0xE0));
        M2C_FIELD(arg1, s32 *, 0x48) = 1;
    } else if (temp_5 == 0x10) {
        temp_17 = M2C_FIELD(arg1, s32 *, 0xF8) - M2C_FIELD(arg1, s32 *, 0xF0);
        switch (temp_17) {                          /* irregular */
        case 0:
            func_0010F838(arg1, 4, m2c_sp);
            M2C_FIELD(arg1, s32 *, 0x48) = 0;
            break;
        case 1:
            func_0010F838(arg1, 5, m2c_sp);
            M2C_FIELD(arg1, s32 *, 0x48) = 2;
            break;
        case 3:
            if (func_0010F838(arg1, 2, m2c_sp) != 0) {
                func_0010F838(arg1, 3, m2c_sp);
            }
            M2C_FIELD(arg1, s32 *, 0x48) = temp_17;
            break;
        }
        func_0010C970(m2c_sp, arg1 + 0x90, M2C_FIELD(arg1, s32 *, 0xE0));
    }
    temp_6 = M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), M2C_UNK (**)(s32, s32, M2C_UNK), 0x118);
    temp_19 = (M2C_FIELD(arg1, u8 *, 0x83) << 0x18) | 0x808080;
    var_16 = arg1 + 0x90;
    temp_6(arg0, arg2, temp_6);
    var_18 = 3;
    var_17 = &func_00375EF0 + 0x210;
    do {
        temp_7 = var_17;
        var_17 += 8;
        M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), M2C_UNK (**)(s32, s32, void *, void *, s32), 0x11C)(arg0, temp_19, var_16, temp_7, arg2);
        var_18 -= 1;
        var_16 += 0x10;
    } while (var_18 >= 0);
}

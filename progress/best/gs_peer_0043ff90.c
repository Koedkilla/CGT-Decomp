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
s64 func_0042AD58();                                /* extern */
M2C_UNK func_0043F8A0();                 /* extern */
s32 *func_0043FBE0();                 /* extern */
M2C_UNK func_0043FCB8();                 /* extern */
s32 func_0043FF10();                          /* extern */
M2C_UNK func_00445580();                            /* extern */
s64 func_004DF418();                    /* extern */
extern M2C_UNK D_006111D0;
extern M2C_UNK D_006112B0;

void func_0043FF90(void *arg0) {
    s32 sp0;
    s32 *temp_2_2;
    s32 *var_16;
    s32 temp_2;
    s32 temp_2_3;
    s32 var_18;
    s32 var_2;
    s32 var_5;
    s64 temp_3;
    u64 temp_19;

    if (arg0 == NULL) {
        func_003543E8(&D_006111D0, 0x2F3, &D_006112B0);
    }
    if ((M2C_FIELD(arg0, s32 *, 0xAC8) != 0) && (M2C_FIELD(arg0, s32 *, 0xB44) == 0) && (M2C_FIELD(arg0, s32 *, 0x1828) == 0)) {
        temp_19 = (u64) (func_0042AD58() << 0x20) >> 0x20;
        temp_3 = (s64) (func_004DF418(temp_19, 0x28) << 0x20) >> 0x20;
        temp_2 = M2C_FIELD(arg0, s32 *, 0xACC);
        var_2 = temp_3 - temp_2;
        if (temp_2 == 0) {
            var_2 = 1;
        }
        sp0 = var_2;
        if (var_2 != 0) {
            M2C_FIELD(arg0, s32 *, 0xACC) = (s32) temp_3;
        }
        temp_2_2 = func_0043FBE0(arg0, m2c_sp);
        if (temp_2_2 != NULL) {
            var_18 = 0;
            if ((sp0 > 0) && (*temp_2_2 != 0)) {
                var_16 = temp_2_2;
                var_5 = *var_16;
loop_13:
                var_18 += 1;
                var_16 += 4;
                func_0043F8A0(arg0, var_5);
                if (var_18 < sp0) {
                    if (*var_16 != 0) {
                        var_5 = *var_16;
                        goto loop_13;
                    }
                }
            }
        }
        if ((u32) (temp_19 - M2C_FIELD(arg0, u32 *, 0xAEC)) >= 0x7D1U) {
            temp_2_3 = func_0043FF10(arg0);
            if (temp_2_3 != 0) {
                func_0043FCB8(arg0, temp_2_3);
            }
        }
        func_00445580();
    }
}

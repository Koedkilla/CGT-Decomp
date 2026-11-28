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

M2C_UNK func_001D7DB0();                      /* extern */
M2C_UNK func_001D81B8(); /* extern */
s32 func_001DE800();                     /* extern */
M2C_UNK func_001DEA98(); /* extern */
M2C_UNK func_001DEB90();                      /* extern */
M2C_UNK func_00211C40();              /* extern */
M2C_UNK func_002125E0();                      /* extern */
M2C_UNK func_0022EB88();                 /* extern */
extern f32 D_005523A0;

void func_0017C968(void *arg0, u16 *arg1) {
    f32 temp_f1;
    f32 var_f12;
    f32 var_f20;
    s32 var_2;
    s32 var_2_2;
    s64 temp_18;
    s64 temp_2;
    void *temp_16;

    var_f20 = (f32) M2C_FIELD(arg0, u16 *, 0x70) * 0.01f;
    if (arg1 != NULL) {
        var_f20 = (f32) *arg1 * 0.01f;
    }
    temp_16 = M2C_FIELD(arg0, void **, 0);
    if (temp_16 != NULL) {
        var_2 = 1;
        if (M2C_FIELD(temp_16, f32 *, 0x180) == 0.0f) {
            var_2 = 0;
        }
        if ((var_2 == 0) && (var_f20 > 0.0f)) {
            M2C_FIELD(temp_16, u64 *, 0x1378) = (u64) (M2C_FIELD(temp_16, u64 *, 0x1378) & 0xFFFBFFFF);
        }
        temp_f1 = M2C_FIELD(temp_16, f32 *, 0x180);
        var_f12 = temp_f1 - var_f20;
        if (var_f12 > 0.001f) {
            var_2_2 = 0;
            if (temp_f1 <= var_f12) {
                var_f12 = temp_f1;
                var_2_2 = 1;
            }
            if (var_2_2 != 0) {
                if (!(M2C_FIELD(arg0, s64 *, 0x98) & (0x8000 << 0x13))) {
                    if (D_005523A0 < temp_f1) {
                        var_f12 = temp_f1 - D_005523A0;
                        goto block_15;
                    }
                } else {
                    goto block_16;
                }
            } else {
block_15:
block_16:
                func_001D81B8(temp_16, 0, 7, var_f12);
            }
        } else if ((var_f12 < 0.0f) || (var_f20 > 0.0f)) {
            if (func_001DE800(temp_16, var_f12) == 1) {
                M2C_FIELD(temp_16, s32 *, 0xF00) = (s32) (M2C_FIELD(temp_16, s32 *, 0xF00) & 0xFFDFFFFF);
            }
            func_0022EB88(temp_16, var_f20);
            func_001D7DB0(temp_16);
            if ((var_f20 > 0.0f) && (((u64) M2C_FIELD(temp_16, u64 *, 0x1378) >> 0x33) & 0xFF & 1)) {
                func_002125E0(temp_16);
            }
        }
        if (func_001DE800(temp_16) == 0) {
            temp_2 = M2C_FIELD(arg0, s64 *, 0x98);
            if (temp_2 & (0x8000 << 0x14)) {
                func_001DEA98(temp_16, 0, 1, !(temp_2 & (0x8000 << 0x1C)) ? 0 : 8);
            }
        }
        if (func_001DE800(temp_16) == 1) {
            if (M2C_FIELD(arg0, s64 *, 0x98) & 0x04000000) {
                if ((((u64) M2C_FIELD(temp_16, u64 *, 0x1378) >> 0x33) & 0xFF & 1) && (M2C_FIELD(arg0, s32 *, 0xAC) == 0)) {
                    func_00211C40(temp_16, arg0 + 0x80);
                }
                M2C_FIELD(arg0, s32 *, 0xAC) = 1;
            }
        }
        if (!(M2C_FIELD(arg0, s64 *, 0x98) & (0x8000 << 0x14))) {
            if (func_001DE800(temp_16) == 1) {
                M2C_FIELD(temp_16, s32 *, 0xF00) = (s32) (M2C_FIELD(temp_16, s32 *, 0xF00) & 0xFFDFFFFF);
                if (var_f20 > 0.0f) {
                    func_0022EB88(temp_16, var_f20);
                    func_001D7DB0(temp_16);
                }
                if (((u64) M2C_FIELD(temp_16, u64 *, 0x1378) >> 0x33) & 0xFF & 1) {
                    func_002125E0(temp_16);
                }
            }
            if (M2C_FIELD(arg0, s64 *, 0x98) & (0x8000 << 0x14)) {
                goto block_41;
            }
        } else {
block_41:
            if (func_001DE800(temp_16) == 0) {
                func_001DEA98(temp_16, 0, 1, 0);
            }
        }
        temp_18 = 0x8000 << 0x13;
        if ((M2C_FIELD(arg0, s64 *, 0x98) & temp_18) || (func_001DEB90(temp_16), ((M2C_FIELD(arg0, s64 *, 0x98) & temp_18) != 0))) {
            func_001DEB90(temp_16);
        }
    }
}

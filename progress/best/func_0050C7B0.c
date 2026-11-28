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
s32 func_0028D360();                    /* extern */
s32 func_0028D8F0();                        /* extern */
s32 func_0028DE50();                             /* extern */
s32 func_0050C2C0();                          /* extern */
M2C_UNK func_0050C338();     /* extern */
s32 func_0050C388();                  /* extern */
M2C_UNK func_0050F8E8();         /* extern */
M2C_UNK func_00513A00();         /* extern */
extern void *D_0057B76C;
extern M2C_UNK D_0061FB60;

void func_0050C7B0(void *arg0, void *arg1, void *arg2) {
    f32 temp_f0;
    f32 var_f0;
    f32 var_f1;
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_16;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x108);
    if (temp_3 & 1) {
        if (temp_3 & 4) {
            func_0050C388(arg2);
        } else {
            if (!(temp_3 & 2) && (arg1 != NULL)) {
                temp_3_2 = M2C_FIELD(arg1, s32 *, 8);
                if (!(temp_3_2 & 1) || (temp_3_2 & 0x800)) {
                    goto block_7;
                }
                goto block_9;
            }
            goto block_8;
        }
    } else {
block_7:
block_8:
        if (arg2 != (void *)4) {
block_9:
            func_0050C388(arg0, arg2);
        } else {
            func_0050C338(arg0, m2c_sp, 4);
            if (func_0050C388(arg0, NULL) == 0) {
                temp_2 = func_0050C2C0(m2c_sp);
                if (temp_2 != 0) {
                    if (M2C_FIELD(arg1, s32 *, 8) & 0x800) {
                        if (temp_2 >= 0) {
                            var_f0 = (f32) temp_2;
                        } else {
                            var_f0 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
                        }
                        var_16 = func_0028DE50(var_f0 - 45455.0f);
                        if (func_0028D8F0(var_16, 0) < 0) {
                            var_16 = func_0028D360(0, var_16);
                        }
                        if (func_0028D8F0(var_16, ((0x80FE << 0x10) | 0x8000) << 0x1F) > 0) {
                            func_00513A00(M2C_FIELD(D_0057B76C, s32 *, 0xC), &D_0061FB60, temp_2);
                        } else {
                            goto block_20;
                        }
                    } else {
block_20:
                        if (temp_2 >= 0) {
                            var_f1 = (f32) temp_2;
                        } else {
                            var_f1 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
                        }
                        temp_f0 = var_f1 * 0.00001f;
                        M2C_FIELD(arg0, f32 *, 0x1FC) = temp_f0;
                        func_0050F8E8(arg0, arg1, func_0028DE50(temp_f0));
                    }
                }
            }
        }
    }
}

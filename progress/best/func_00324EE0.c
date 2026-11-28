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

extern s32 D_0055FE18;

void func_00324EE0(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 var_f0;
    s32 temp_2;
    s32 temp_3;
    void *temp_5;

    if (D_0055FE18 != 0) {
        temp_5 = M2C_FIELD(arg0, s32 *, 8) + (arg1 * 0x210);
        temp_3 = M2C_FIELD(temp_5, s32 *, 4);
        if (!(temp_3 & 0x40)) {
            M2C_FIELD(temp_5, f32 *, 0xDC) = fparg1;
            M2C_FIELD(temp_5, s32 *, 4) = (s32) (temp_3 | 0x40);
            temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x14);
            if (temp_2 >= 0) {
                var_f0 = (f32) temp_2;
            } else {
                var_f0 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
            }
            M2C_FIELD(temp_5, f32 *, 0xE0) = var_f0;
            M2C_FIELD(temp_5, s128 *, 0xF0) = (s128) M2C_FIELD(temp_5, s128 *, 0x30);
            M2C_FIELD(temp_5, f32 *, 0xD0) = fparg2;
            M2C_FIELD(temp_5, f32 *, 0xD8) = fparg0;
            M2C_FIELD(temp_5, s32 *, 0xD4) = 0;
        }
    }
}

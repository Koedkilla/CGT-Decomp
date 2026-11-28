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

M2C_UNK func_002DA060(void *);                      /* extern */

void *func_0031D308(void *arg0, s128 *arg1, s128 *arg2, s128 *arg3, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    s32 temp_2;
    s32 temp_4;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x1330);
    if (temp_4 < 0xC) {
        func_002DA060(arg0 + ((temp_4 * 0x90) + 0xC70));
        M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x1330) * 0x90) + arg0), f32 *, 0xCF0) = fparg0;
        temp_2_2 = (M2C_FIELD(arg0, s32 *, 0x1330) * 0x90) + arg0 + 0xC70;
        M2C_FIELD(temp_2_2, f32 *, 0x50) = (f32) (1.0f / fparg1);
        M2C_FIELD(temp_2_2, f32 *, 0x48) = fparg1;
        temp_2_3 = (M2C_FIELD(arg0, s32 *, 0x1330) * 0x90) + arg0 + 0xC70;
        M2C_FIELD(temp_2_3, f32 *, 0x54) = (f32) (1.0f / fparg2);
        M2C_FIELD(temp_2_3, f32 *, 0x4C) = fparg2;
        temp_2_4 = (M2C_FIELD(arg0, s32 *, 0x1330) * 0x90) + arg0 + 0xC70;
        M2C_FIELD(temp_2_4, f32 *, 0x44) = fparg3;
        M2C_FIELD(temp_2_4, f32 *, 0x40) = fparg3;
        M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x1330) * 0x90) + arg0), s128 *, 0xC80) = (s128) *arg1;
        M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x1330) * 0x90) + arg0), s128 *, 0xCD0) = (s128) *arg2;
        M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x1330) * 0x90) + arg0), s128 *, 0xCE0) = (s128) *arg3;
        temp_2 = M2C_FIELD(arg0, s32 *, 0x1330);
        M2C_FIELD(arg0, s32 *, 0x1330) = (s32) (temp_2 + 1);
        return arg0 + ((temp_2 * 0x90) + 0xC70);
    }
    return NULL;
}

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
void *func_003C1AB0();     /* extern */
s32 func_003C1B50();            /* extern */

s32 func_0025A188(void *arg0, s32 arg1) {
    f32 temp_f2;
    f32 temp_f3;
    s32 temp_16;
    void *temp_3;

    if (arg1 != 0x1E) {
        return 0;
    }
    temp_16 = arg0 + 0x40;
    M2C_FIELD(arg0, void **, 0x5C) = func_003C1AB0(temp_16, 0xD011D99D, NULL);
    M2C_FIELD(arg0, void **, 0x60) = func_003C1AB0(temp_16, 0x4AF226FB, NULL);
    M2C_FIELD(arg0, void **, 0x64) = func_003C1AB0(temp_16, 0xFAF73354, NULL);
    M2C_FIELD(arg0, void **, 0x68) = func_003C1AB0(temp_16, 0x4A400168, NULL);
    M2C_FIELD(arg0, void **, 0x6C) = func_003C1AB0(temp_16, 0xB33A2D61, NULL);
    M2C_FIELD(arg0, void **, 0x70) = func_003C1AB0(temp_16, 0x0BCE810D, NULL);
    M2C_FIELD(arg0, void **, 0x74) = func_003C1AB0(temp_16, 0x6FBC792A, NULL);
    M2C_FIELD(arg0, void **, 0x78) = func_003C1AB0(temp_16, 0xADB3B1BF, NULL);
    M2C_FIELD(arg0, void **, 0x7C) = func_003C1AB0(temp_16, 0xC9FE48AD, m2c_sp, 0);
    M2C_FIELD(arg0, s32 *, 0x80) = func_003C1B50(temp_16, 0xC9FE48AD, m2c_sp);
    M2C_FIELD(arg0, void **, 0x84) = func_003C1AB0(temp_16, 0xAE04DAD0, m2c_sp);
    M2C_FIELD(arg0, s32 *, 0x88) = func_003C1B50(temp_16, 0xAE04DAD0, m2c_sp);
    temp_3 = M2C_FIELD(arg0, void **, 0x74);
    temp_f3 = M2C_FIELD(temp_3, f32 *, 0x24);
    M2C_FIELD(arg0, f32 *, 0x9C) = temp_f3;
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(temp_3, f32 *, 0x28);
    M2C_FIELD(arg0, f32 *, 0xA8) = (f32) M2C_FIELD(temp_3, f32 *, 0x2C);
    temp_f2 = M2C_FIELD(temp_3, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 0xA4) = temp_f2;
    M2C_FIELD(arg0, f32 *, 0x98) = (f32) ((temp_f3 + temp_f2) - M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), f32 *, 0x28));
    return 1;
}

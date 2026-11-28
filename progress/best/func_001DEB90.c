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
extern void *D_00551AC8;
extern s8 D_0055F920;
extern void *D_0055F988;

s32 func_001DEB90(void *arg0) {
    s32 sp4;
    s32 var_2;
    s32 var_4;

    var_2 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
        var_2 = 0;
        if (!(M2C_FIELD(arg0, s32 *, 0xF00) & 0x200000)) {
            var_4 = 1;
            if (!(((f32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0xA4), u16 *, 0x24) * 0.5f) < M2C_FIELD(arg0, f32 *, 0x180))) {
                var_4 = 0;
            }
            var_2 = 0;
            if ((var_4 == 0) && (!(M2C_FIELD(arg0, s64 *, 0x1378) & (0x8000 << 0x2E)) || ((var_2 = 1, (((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) < (u32) (M2C_FIELD(arg0, s32 *, 0xD70) + (0x2BF20 - M2C_FIELD(arg0, s32 *, 0x1168)))) == 0)) && ((D_00551AC8 == NULL) || (sp4 = 1, M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, void *, void *, s32), 0xC)(0x96, m2c_sp, D_00551AC8, arg0, M2C_FIELD(arg0, s32 *, 4)), var_2 = 1, (sp4 != 0)))))) {
                var_2 = 0;
            }
        }
    }
    return var_2;
}

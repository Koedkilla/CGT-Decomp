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
M2C_UNK func_001F9BD0();     /* extern */
void *func_003192A0();                      /* extern */
s32 func_0031E470();                        /* extern */
s32 func_0031E488();             /* extern */
extern void *D_0055F9CC;
extern s32 D_0055F9D8;

void func_001FEC00(void *arg0) {
    s16 temp_5;
    s32 temp_2;
    s32 temp_5_2;
    s32 temp_6;
    s32 var_7;
    s64 temp_4;
    void *temp_3;

    temp_5 = M2C_FIELD(arg0, s16 *, 0x11E0);
    if (temp_5 != -1) {
        temp_6 = ((s32) M2C_FIELD(arg0, s32 *, 0x978) >> 0x12) & 1;
        if (temp_6 == 1) {
            temp_2 = M2C_FIELD((D_0055F9D8 + (temp_5 * 0x90)), s32 *, 0x7C);
            var_7 = 0;
            if (!(temp_2 & 4)) {
                var_7 = (temp_2 & 8) ? 0 : temp_6;
            }
            if ((var_7 != 0) && (func_0031E488(D_0055F9D8, temp_5, M2C_FIELD(arg0, s128 *, 0xC70), var_7) == 0)) {
                temp_4 = M2C_FIELD(arg0, s64 *, 0x1378);
                if (!(((s64) (temp_4 << 0xB) >> 0x20) & 1)) {
                    M2C_FIELD(arg0, s32 *, 0x834) = 0;
                    M2C_FIELD(arg0, s64 *, 0x1378) = (s64) ((temp_4 & 0xFFDFFFFF) | 0x200000);
                    func_001F9BD0(arg0, 0xD, m2c_sp);
                    temp_5_2 = M2C_FIELD(func_003192A0(D_0055F9C0, func_0031E470(D_0055F9D8, M2C_FIELD(arg0, s16 *, 0x11E0))), s32 *, 0x34);
                    if (temp_5_2 != 0) {
                        temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                        M2C_FIELD((D_0055F9D8 + (M2C_FIELD(arg0, s16 *, 0x11E0) * 0x90)), s32 *, 0x84) = M2C_FIELD(temp_3, s32 (**)(void *, s32, M2C_UNK, void *, M2C_UNK, M2C_UNK, void *, M2C_UNK), 0xFC)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0xF8), temp_5_2, 0xBDC, m2c_sp, 0, 0, D_0055F9CC, 0x43C80000);
                    }
                }
            }
        }
    }
}

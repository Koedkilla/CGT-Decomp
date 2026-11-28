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
M2C_UNK func_001F9BF8();     /* extern */
s32 func_001FCBB0();                        /* extern */
s32 func_001FCBE8();                        /* extern */
s32 func_001FCC10();                        /* extern */
M2C_UNK func_001FE8C0();             /* extern */
void *func_003192A0();                      /* extern */
M2C_UNK func_0031DC00();                    /* extern */
s32 func_0031E470();                        /* extern */
extern void *D_0055F9CC;
extern s32 D_0055F9D8;

void func_001FF350(void *arg0) {
    s16 temp_17;
    s16 temp_5;
    s16 temp_5_2;
    s16 temp_5_3;
    s16 temp_5_4;
    s32 temp_16;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    void *temp_3;
    void *temp_3_2;

    var_2 = 1;
    if (M2C_FIELD(arg0, f32 *, 0x180) == 0.0f) {
        var_2 = 0;
    }
    if ((var_2 != 0) && (M2C_FIELD(arg0, s32 *, 8) & 1)) {
        temp_5 = M2C_FIELD(arg0, s16 *, 0x11E0);
        var_2_2 = 0;
        if (temp_5 != -1) {
            var_2_2 = func_001FCBB0(D_0055F9D8, temp_5) != 0;
        }
        if (var_2_2 != 0) {
            goto block_21;
        }
        temp_5_2 = M2C_FIELD(arg0, s16 *, 0x11E0);
        var_2_3 = 0;
        if (temp_5_2 != -1) {
            var_2_3 = func_001FCBE8(D_0055F9D8, temp_5_2) != 0;
        }
        if (var_2_3 != 0) {
            goto block_21;
        }
        temp_5_3 = M2C_FIELD(arg0, s16 *, 0x11E0);
        var_2_4 = 0;
        if (temp_5_3 != -1) {
            var_2_4 = func_001FCC10(D_0055F9D8, temp_5_3) != 0;
        }
        if (var_2_4 != 0) {
block_21:
            M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x40000);
            func_0031DC00(D_0055F9D8, M2C_FIELD(arg0, s16 *, 0x11E0));
            temp_5_4 = M2C_FIELD(arg0, s16 *, 0x11E0);
            var_2_5 = 0;
            if (temp_5_4 != -1) {
                var_2_5 = func_001FCBE8(D_0055F9D8, temp_5_4) != 0;
            }
            if (var_2_5 != 0) {
                temp_17 = M2C_FIELD(arg0, s16 *, 0x11E0);
                if (temp_17 != -1) {
                    func_001F9BF8(arg0, 4, m2c_sp);
                    temp_16 = M2C_FIELD(func_003192A0(D_0055F9C0, func_0031E470(D_0055F9D8, temp_17)), s32 *, 0x34);
                    if (temp_16 != 0) {
                        temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                        M2C_FIELD((D_0055F9D8 + (temp_17 * 0x90)), s32 *, 0x84) = M2C_FIELD(temp_3, s32 (**)(void *, s32, M2C_UNK, void *, M2C_UNK, M2C_UNK, void *, M2C_UNK), 0xFC)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0xF8), temp_16, 0x5A1, m2c_sp, 0, 0, D_0055F9CC, 0x43C80000);
                    }
                    temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32, M2C_UNK, void *, M2C_UNK, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0xE8), temp_16, 0xE44, m2c_sp, 0, -1, 0, D_0055F9CC, 0x447A0000, 0x3F800000);
                }
            }
            return;
        }
        goto block_20;
    }
block_20:
    func_001FE8C0(arg0, 0);
}

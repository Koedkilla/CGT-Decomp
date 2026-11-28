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
M2C_UNK func_00548A68();         /* extern */
extern void *D_0055F9CC;

void func_00223908(void *arg0, s32 arg1) {
    s32 sp4;
    s128 sp10;
    s32 *var_5;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_5;
    s32 var_19;
    void *temp_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;

    temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
    switch (temp_3) {                               /* irregular */
    case 1:
        temp_2 = M2C_FIELD(arg0, void **, 0x800);
        if (temp_2 != NULL) {
            temp_3_2 = M2C_FIELD(temp_2, void **, 0x58);
            if (arg1 == 1) {
                var_5 = m2c_sp;
            } else {
                var_5 = &sp4;
                sp4 = 0;
            }
            M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32 *, s32), 0x3C)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x38), var_5, arg1);
        }
        break;
    case 9:
    case 6:
        temp_2_2 = M2C_FIELD(arg0, s32 *, 0x7F4);
        if (arg1 == 1) {
            if (temp_2_2 == 0) {
                temp_4 = M2C_FIELD(arg0, void **, 0x2C);
                var_19 = 1;
                if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                    sp10 = M2C_FIELD(temp_4, s128 *, 0x110);
                } else {
                    func_00548A68(temp_4, &sp10, arg1);
                }
                temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                if (M2C_FIELD(temp_2_3, f32 (**)(void *, s128 *, void *), 0xAC)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0xA8), &sp10, D_0055F9CC) > 9e6f) {
                    var_19 = 0;
                }
                if ((var_19 == 1) && (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) == 6)) {
                    temp_5 = M2C_FIELD(arg0, s32 *, 0x34);
                    if (temp_5 != 0) {
                        temp_3_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                        M2C_FIELD(arg0, s32 *, 0x7F4) = M2C_FIELD(temp_3_3, s32 (**)(void *, s32, M2C_UNK, s128 *, M2C_UNK, M2C_UNK, void *, M2C_UNK), 0xFC)(D_0055F9CC + M2C_FIELD(temp_3_3, s16 *, 0xF8), temp_5, 0x6C5, &sp10, 0, 0, D_0055F9CC, 0x43C80000);
                    }
                }
            }
        } else if (temp_2_2 != 0) {
            temp_2_4 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2_4, s16 *, 0x110), arg0 + 0x7F4, D_0055F9CC);
        }
        break;
    }
}

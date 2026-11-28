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

s32 func_001DEB90();                          /* extern */
M2C_UNK func_001F0068(); /* extern */
void *func_003192A0();                      /* extern */

void func_001D93F8(void *arg0) {
    M2C_UNK var_5;
    M2C_UNK var_6;
    s32 temp_3;
    s32 temp_4;
    s32 var_17;
    void *temp_2;

    if (arg0 != NULL) {
        var_17 = 1;
        temp_2 = func_003192A0(D_0055F9C0, M2C_FIELD(arg0, s32 *, 0x10));
        if (M2C_FIELD(temp_2, f32 *, 0x180) == 0.0f) {
            var_17 = 0;
        }
        if ((var_17 == 1) && (func_001DEB90(temp_2) == 0)) {
            if ((M2C_FIELD(temp_2, s32 *, 0x440) == 9) && (temp_4 = M2C_FIELD(temp_2, s32 *, 0x458), (temp_4 == var_17))) {
                temp_3 = M2C_FIELD(temp_2, s32 *, 0x444);
                switch (temp_3) {                   /* irregular */
                default:
                    if (temp_3 == temp_4) {
                        if (M2C_FIELD(temp_2, s32 *, 0xF94) == temp_3) {
                        case 3:
                            M2C_FIELD(temp_2, s64 *, 0x1378) = (s64) ((M2C_FIELD(temp_2, s64 *, 0x1378) & 0xFFBFFFFF) | 0x400000);
                            return;
                        }
                        var_5 = 0x34F;
                        var_6 = 0x9F2;
block_21:
                        func_001F0068(temp_2, var_5, var_6, 1, 1, 0, 0, 0, 0, 0);
                        M2C_FIELD(temp_2, s64 *, 0xFB8) = (s64) ((M2C_FIELD(temp_2, s64 *, 0xFB8) & ~4) | 4);
                        return;
                    }
                    return;
                case 2:
                    var_5 = 0xB19;
                    var_6 = 0x7B2;
                    goto block_21;
                }
            } else {
                func_001F0068(temp_2, 0x34F, 0x9F2, 1, 1, 0, 0, 0, 0, 0, 7, 0);
            }
        }
    }
}

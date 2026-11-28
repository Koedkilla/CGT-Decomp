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
s32 func_001CA2A0();        /* extern */
M2C_UNK func_001E7698();             /* extern */
s32 func_001F87D0();                          /* extern */
s32 func_00242318();                              /* extern */
extern void *D_0055F9CC;

void func_0011B5A8(void *arg0) {
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_3;
    s32 temp_3_3;
    s32 temp_7;
    s32 var_2;
    void *temp_2;
    void *temp_3_2;
    void *temp_3_4;

    temp_17 = M2C_FIELD(arg0, s32 *, 0xF94);
    switch (temp_17) {                              /* irregular */
    case 9:
        temp_3 = M2C_FIELD(arg0, s32 *, 0x978);
        if (!((temp_3 >> 9) & 1) && !(temp_3 & 0x7FFFFFFD)) {
            if (func_00242318(M2C_FIELD(arg0, u8 *, 0x11)) != 0) {
                M2C_FIELD(arg0, s32 *, 0xF94) = 2;
                return;
            }
            temp_7 = M2C_FIELD(arg0, s32 *, 0x40);
            temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            if (M2C_FIELD(temp_3_2, s32 (**)(void *, void *, void *, s32, s32), 0x1F4)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0x1F0), m2c_sp, D_0055F9CC, temp_7, temp_7) == 0) {
                func_001E7698(arg0, 1);
                var_2 = 0xB;
block_27:
                M2C_FIELD(arg0, s32 *, 0xF94) = var_2;
            }
        } else {
            return;
        }
        break;
    case 1:
        var_2 = 0xA;
        if (func_001CA2A0(arg0, 1, 0) == temp_17) {
            if (func_00242318(M2C_FIELD(arg0, u8 *, 0x11)) != 0) {
                M2C_FIELD(arg0, s32 *, 0xF94) = 2;
                return;
            }
            var_2 = 8;
            goto block_27;
        }
block_19:
        goto block_27;
    case 2:
        temp_3_3 = M2C_FIELD(arg0, s32 *, 0x978) & 0x7FFFFFFD;
        if (temp_3_3 == 0) {
            var_2 = 0xA;
            if (func_001CA2A0(arg0, 1, 0) != 0) {
                temp_3_4 = M2C_FIELD(arg0, void **, 0x4C);
                temp_2 = M2C_FIELD(temp_3_4, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0xF0));
                if (temp_2 != NULL) {
                    temp_17_2 = *M2C_FIELD(temp_2, s32 **, 0x20) == 9;
                    if ((temp_17_2 == (temp_3_3 == 0)) && (func_001F87D0(arg0) == temp_17_2)) {
                        var_2 = 9;
                        goto block_27;
                    }
                }
            } else {
                goto block_19;
            }
        }
        break;
    }
}

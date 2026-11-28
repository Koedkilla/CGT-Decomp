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

void *func_00378B68(); /* extern */
void *func_00378DC8();           /* extern */
void *func_00378E40();                /* extern */

void func_003789D0(void *arg0, s32 arg1, s16 arg2) {
    s8 temp_3;
    s8 temp_4_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_5;
    void *var_2;
    void *var_5;

    temp_4 = M2C_FIELD(arg0, void **, 0x218);
    M2C_FIELD(arg0, s32 *, 0x224) = (s32) M2C_FIELD(arg0, s32 *, 0x220);
    M2C_FIELD(arg0, void **, 0x21C) = temp_4;
    if (M2C_FIELD(arg0, u16 *, 0x210) & 1) {
loop_13:
        temp_2 = func_00378DC8(arg0, M2C_FIELD(arg0, void **, 0x218));
        M2C_FIELD(arg0, void **, 0x218) = temp_2;
        if (M2C_FIELD(arg0, u16 *, 0x210) & 0x10) {
            if (M2C_FIELD(temp_2, s8 *, 0) == 0x3B) {
                goto block_11;
            }
        } else {
            temp_4_2 = M2C_FIELD(temp_2, s8 *, 0);
            if (temp_4_2 == 0x2F) {
                temp_3 = M2C_FIELD(temp_2, s8 *, 1);
                if (temp_3 == 0x2A) {
                    do {
loop_5:
                        temp_5 = M2C_FIELD(arg0, void **, 0x218) + 1;
                        M2C_FIELD(arg0, void **, 0x218) = temp_5;
                        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x218), s8 *, 1) != 0x2A) {
                            goto loop_5;
                        }
                    } while (M2C_FIELD(temp_5, s8 *, 1) != 0x2F);
                    var_2 = M2C_FIELD(arg0, void **, 0x218) + 3;
                    goto block_12;
                }
                if (temp_3 == temp_4_2) {
block_11:
                    var_2 = func_00378E40(arg0, temp_2);
block_12:
                    M2C_FIELD(arg0, void **, 0x218) = var_2;
                    goto loop_13;
                }
            }
        }
        var_5 = M2C_FIELD(arg0, void **, 0x218);
    } else {
        temp_2_2 = func_00378DC8(arg0, temp_4, arg2 << 0x10);
        var_5 = temp_2_2;
        M2C_FIELD(arg0, void **, 0x218) = temp_2_2;
    }
    M2C_FIELD(arg0, void **, 0x218) = func_00378B68(arg0, var_5, arg1, arg2, arg0 + 0x200);
}

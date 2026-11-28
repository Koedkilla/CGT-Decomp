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

M2C_UNK func_003C1250();             /* extern */
M2C_UNK func_003C4E28();                      /* extern */
s32 func_003C7B70();                          /* extern */
M2C_UNK func_003C7E20();     /* extern */
s32 func_003C8158();                          /* extern */
s32 func_003C8180();                          /* extern */

void func_003C14B8(void *arg0, void *arg1) {
    s32 temp_4_3;
    s32 var_20;
    void *temp_16;
    void *temp_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_6;
    void *var_3;

    if ((arg1 == NULL) || (((u32) M2C_FIELD(arg1, u32 *, 0x1C) >> 0xE) & 1)) {
        temp_4 = M2C_FIELD(arg0, void **, 0xC);
        if (temp_4 != NULL) {
            var_20 = 0;
            func_003C1250(temp_4, 0);
            temp_4_2 = M2C_FIELD(arg0, void **, 0xC);
            M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) & 0xFEFFFFFF);
            temp_16 = M2C_FIELD(arg0, void **, 0xC);
            if (func_003C8158(temp_16) == 1) {
                var_20 = ((func_003C7B70(temp_16) ^ 1) != 0) ? 0 : 1;
            }
            if (var_20 == 1) {
                func_003C14B8(M2C_FIELD(arg0, void **, 0xC) + 0x40, NULL);
                if (func_003C8180(M2C_FIELD(arg0, void **, 0xC)) == var_20) {
                    func_003C4E28(M2C_FIELD(arg0, void **, 0xC));
                }
            }
            func_003C7E20(M2C_FIELD(arg0, void **, 0xC), 0x14);
        }
        if ((arg1 != NULL) && (temp_2 = M2C_FIELD(arg1, void **, 8), (temp_2 != NULL)) && (temp_4_3 = M2C_FIELD(arg0, s32 *, 8), (temp_2 != temp_4_3))) {
            if (M2C_FIELD(temp_2, void **, 8) == temp_4_3) {
                M2C_FIELD(arg0, void **, 0xC) = temp_2;
            } else {
                var_3 = M2C_FIELD(temp_2, void **, 8);
loop_17:
                if (M2C_FIELD(var_3, void **, 8) != temp_4_3) {
                    var_3 = M2C_FIELD(var_3, void **, 8);
                    goto loop_17;
                }
                M2C_FIELD(arg0, void **, 0xC) = var_3;
            }
        } else {
            M2C_FIELD(arg0, void **, 0xC) = arg1;
        }
        temp_4_4 = M2C_FIELD(arg0, void **, 0xC);
        if (temp_4_4 != NULL) {
            func_003C1250(temp_4_4, 2);
            temp_6 = M2C_FIELD(arg0, void **, 0xC);
            M2C_FIELD(temp_6, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_6, s32 *, 0x1C) & 0xFEFFFFFF) | 0x01000000);
            func_003C7E20(M2C_FIELD(arg0, void **, 0xC), 0x13, temp_6);
            temp_4_5 = M2C_FIELD(arg0, void **, 0xC);
            if (temp_4_5 != arg1) {
                func_003C14B8(temp_4_5 + 0x40, arg1);
            }
        }
    }
}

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

M2C_UNK func_004BD8B8();         /* extern */

void func_00539750(void *arg0) {
    s32 temp_5;
    s32 var_5;
    void *temp_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_6;
    void *var_2;
    void *var_2_2;

    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        temp_6 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_6 != NULL) {
            var_5 = M2C_FIELD(arg0, s32 *, 0) - 1;
            temp_4 = temp_6 - M2C_FIELD(temp_6, u8 *, -1);
            if (var_5 != 0xFFFFFFFF) {
                var_2 = temp_6;
                do {
                    var_5 -= 1;
                    var_2 += 0x120;
                } while (var_5 != 0xFFFFFFFF);
                M2C_FIELD(arg0, void **, 0x10) = var_2;
            }
            if (temp_4 == NULL) {
                M2C_FIELD(arg0, void **, 0x10) = NULL;
            } else {
                func_004BD8B8(temp_4, var_5, temp_6);
                M2C_FIELD(arg0, void **, 0x10) = NULL;
            }
        }
    } else {
        temp_4_2 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_4_2 != NULL) {
            temp_5 = M2C_FIELD(temp_4_2, s32 *, -0x10) * 0x120;
            temp_2 = temp_5 + temp_4_2;
            if (temp_4_2 != temp_2) {
                var_2_2 = temp_2 - 0x120;
                do {
                    var_2_2 -= 0x120;
                } while (temp_4_2 != var_2_2);
            }
            func_004BD8B8(temp_4_2 - 0x10, temp_5);
            M2C_FIELD(arg0, void **, 0x10) = NULL;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

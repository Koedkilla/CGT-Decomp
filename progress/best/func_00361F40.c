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

M2C_UNK func_004BD898();                      /* extern */
M2C_UNK func_004BD8B8();                 /* extern */
M2C_UNK func_004C3E28();             /* extern */

void func_00361F40(void *arg0, s32 arg1) {
    s32 temp_5_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_5;
    void *temp_5_2;
    void *var_2;
    void *var_3;
    void *var_3_2;

    var_3 = M2C_FIELD(arg0, void **, 0x10B4);
    if (var_3 != NULL) {
        do {
            temp_4 = M2C_FIELD(var_3, void **, 0x24);
            temp_5 = arg0 + 0x10B0;
            if (temp_4 != NULL) {
                M2C_FIELD(temp_4, void **, 0x20) = (void *) M2C_FIELD(var_3, void **, 0x20);
            }
            temp_4_2 = M2C_FIELD(var_3, void **, 0x20);
            temp_2 = M2C_FIELD(var_3, void **, 0x24);
            if (temp_4_2 != NULL) {
                M2C_FIELD(temp_4_2, void **, 0x24) = temp_2;
                M2C_FIELD(var_3, void **, 0x20) = NULL;
            } else {
                M2C_FIELD(temp_5, void **, 4) = temp_2;
            }
            M2C_FIELD(var_3, s32 *, 0x28) = 0;
            M2C_FIELD(var_3, void **, 0x24) = NULL;
            var_3 = M2C_FIELD(temp_5, void **, 4);
            M2C_FIELD(temp_5, s32 *, 8) = (s32) (M2C_FIELD(temp_5, s32 *, 8) - 1);
        } while (var_3 != NULL);
    }
    var_3_2 = M2C_FIELD(arg0, void **, 0x10C4);
    if (var_3_2 != NULL) {
        do {
            temp_4_3 = M2C_FIELD(var_3_2, void **, 0x24);
            temp_5_2 = arg0 + 0x10C0;
            if (temp_4_3 != NULL) {
                M2C_FIELD(temp_4_3, void **, 0x20) = (void *) M2C_FIELD(var_3_2, void **, 0x20);
            }
            temp_4_4 = M2C_FIELD(var_3_2, void **, 0x20);
            temp_2_2 = M2C_FIELD(var_3_2, void **, 0x24);
            if (temp_4_4 != NULL) {
                M2C_FIELD(temp_4_4, void **, 0x24) = temp_2_2;
                M2C_FIELD(var_3_2, void **, 0x20) = NULL;
            } else {
                M2C_FIELD(temp_5_2, void **, 4) = temp_2_2;
            }
            M2C_FIELD(var_3_2, s32 *, 0x28) = 0;
            M2C_FIELD(var_3_2, void **, 0x24) = NULL;
            var_3_2 = M2C_FIELD(temp_5_2, void **, 4);
            M2C_FIELD(temp_5_2, s32 *, 8) = (s32) (M2C_FIELD(temp_5_2, s32 *, 8) - 1);
        } while (var_3_2 != NULL);
    }
    temp_4_5 = M2C_FIELD(arg0, void **, 0x10D0);
    if (temp_4_5 != NULL) {
        temp_5_3 = M2C_FIELD(temp_4_5, s32 *, -0x10) * 0x30;
        temp_2_3 = temp_5_3 + temp_4_5;
        if (temp_4_5 != temp_2_3) {
            var_2 = temp_2_3 - 0x30;
            do {
                var_2 -= 0x30;
            } while (temp_4_5 != var_2);
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 0x10D0) - 0x10, temp_5_3);
        M2C_FIELD(arg0, void **, 0x10D0) = NULL;
    }
    temp_4_6 = M2C_FIELD(arg0, void **, 0);
    if (temp_4_6 != NULL) {
        func_004BD8B8(temp_4_6);
        M2C_FIELD(arg0, void **, 0) = NULL;
    }
    func_004C3E28(arg0 + 0x820, 2);
    if (arg1 & 1) {
        func_004BD898(arg0);
    }
}

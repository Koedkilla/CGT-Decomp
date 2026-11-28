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

M2C_UNK func_0015CDC0();                            /* extern */
M2C_UNK func_0015CE70();                            /* extern */
M2C_UNK func_004BD8B8();                      /* extern */

void func_0015CD98(void *arg0) {
    s32 var_17;
    u32 var_18;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;

    if (M2C_FIELD(arg0, u32 *, 0x78) != 0) {
        temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void **, 0x18);
        if (temp_4 != NULL) {
            func_004BD8B8(temp_4);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void **, 0x18) = NULL;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void **, 0x18) = NULL;
        temp_4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void **, 0x20);
        if (temp_4_2 != NULL) {
            func_004BD8B8(temp_4_2);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void **, 0x20) = NULL;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void **, 0x20) = NULL;
        temp_4_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void **, 0x28);
        if (temp_4_3 != NULL) {
            func_004BD8B8(temp_4_3);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void **, 0x28) = NULL;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void **, 0x28) = NULL;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x78) <= 1U) {
            temp_4_4 = M2C_FIELD(arg0, void **, 0x74);
            if (temp_4_4 != NULL) {
                func_004BD8B8(temp_4_4);
                M2C_FIELD(arg0, void **, 0x74) = NULL;
            }
            var_18 = 0;
            M2C_FIELD(arg0, u32 *, 0x78) = 0U;
            if (M2C_FIELD(arg0, u32 *, 0x80) != 0) {
                var_17 = 0;
                do {
                    temp_4_5 = M2C_FIELD((var_17 + M2C_FIELD(arg0, void **, 0x7C)), void **, 0x10);
                    if (temp_4_5 != NULL) {
                        func_004BD8B8(temp_4_5);
                        M2C_FIELD((var_17 + M2C_FIELD(arg0, void **, 0x7C)), s32 *, 0x10) = 0;
                    }
                    var_18 += 1;
                    M2C_FIELD((var_17 + M2C_FIELD(arg0, void **, 0x7C)), s32 *, 0x10) = 0;
                    var_17 += 0x1C;
                } while (var_18 < (u32) M2C_FIELD(arg0, u32 *, 0x80));
            }
            temp_4_6 = M2C_FIELD(arg0, void **, 0x7C);
            if (temp_4_6 != NULL) {
                func_004BD8B8(temp_4_6);
                M2C_FIELD(arg0, void **, 0x7C) = NULL;
            }
            M2C_FIELD(arg0, u32 *, 0x80) = 0U;
            return;
        }
        func_0015CDC0();
        return;
    }
    func_0015CE70();
}

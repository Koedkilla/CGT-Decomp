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

M2C_UNK func_001A5530();                      /* extern */
M2C_UNK func_0022C4F0();                 /* extern */
void *func_00317600();             /* extern */
void *func_00317658();             /* extern */

void func_001A54C8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_18;
    void *var_16;
    void *var_16_2;
    void *var_4;
    void *var_4_2;

    temp_18 = arg0 & 0xFF;
    var_16 = func_00317658(D_0055F9C0, temp_18, 1);
    var_4 = var_16;
    if (var_16 != NULL) {
        do {
            func_0022C4F0(var_4, arg1);
            var_16 = M2C_FIELD(var_16, void **, 0x14);
            var_4 = var_16;
        } while (var_16 != NULL);
        if (arg2 == 0) {
            var_16_2 = func_00317600(D_0055F9C0, temp_18, 1);
            if (var_16_2 != NULL) {
                var_4_2 = var_16_2;
                do {
                    func_0022C4F0(var_4_2, arg1);
                    var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
                    var_4_2 = var_16_2;
                } while (var_16_2 != NULL);
            }
        }
        return;
    }
    func_001A5530(var_4);
}

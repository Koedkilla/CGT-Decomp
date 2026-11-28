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

M2C_UNK func_0019DABC();                            /* extern */
M2C_UNK func_001D0E18();    /* extern */
M2C_UNK func_001D0F28();    /* extern */
void *func_00317658();          /* extern */

void func_0019DA28(s32 arg0) {
    u32 var_16;
    void *temp_4;
    void *var_16_2;

    var_16 = 0;
    if (M2C_FIELD(D_0055F9C0, u8 *, 0x10) != 0) {
        temp_4 = D_0055F9C0;
loop_2:
        var_16_2 = func_00317658(temp_4, var_16, 7);
        if (var_16_2 != NULL) {
            do {
                if (arg0 == 1) {
                    func_001D0E18(var_16_2, 0, 0);
                } else {
                    func_001D0F28(var_16_2, 0, 0);
                }
                var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
            } while (var_16_2 != NULL);
            var_16 = (var_16 + 1) & 0xFF;
            if (var_16 >= (u8) M2C_FIELD(D_0055F9C0, u8 *, 0x10)) {

            } else {
                goto loop_2;
            }
        } else {
            func_0019DABC();
        }
    }
}

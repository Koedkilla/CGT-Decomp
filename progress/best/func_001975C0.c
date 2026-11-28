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

M2C_UNK func_001975F8();                         /* extern */
M2C_UNK func_0022E7C0();                 /* extern */
void *func_00317600();             /* extern */
void *func_00317658();             /* extern */

void func_001975C0(s32 arg0) {
    s32 temp_20;
    s32 temp_4;
    u32 var_17;
    void *temp_3;
    void *temp_3_2;
    void *var_16;
    void *var_16_2;

    var_17 = 0;
    temp_4 = D_0055F9C0;
    do {
        temp_20 = var_17 + 1;
        var_16 = func_00317658(temp_4, 0, var_17);
        if (var_16 != NULL) {
            do {
                temp_3 = M2C_FIELD(var_16, void **, 0x4C);
                if (M2C_FIELD(temp_3, s32 (**)(void *), 0x24)(var_16 + M2C_FIELD(temp_3, s16 *, 0x20)) != 0) {
                    func_0022E7C0(var_16, arg0);
                }
                var_16 = M2C_FIELD(var_16, void **, 0x14);
            } while (var_16 != NULL);
        }
        var_16_2 = func_00317600(D_0055F9C0, 0, var_17);
        var_17 = temp_20 & 0xFF;
        if (var_16_2 != NULL) {
            do {
                temp_3_2 = M2C_FIELD(var_16_2, void **, 0x4C);
                if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x24)(var_16_2 + M2C_FIELD(temp_3_2, s16 *, 0x20)) != 0) {
                    func_0022E7C0(var_16_2, arg0);
                }
                var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
            } while (var_16_2 != NULL);
            var_17 = temp_20 & 0xFF;
        }
    } while (var_17 < 0xCU);
    if ((u32) (1 & 0xFF) >= 3U) {
        return;
    }
    func_001975F8(D_0055F9C0);
}

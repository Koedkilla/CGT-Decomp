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
M2C_UNK func_00288B20();     /* extern */
M2C_UNK func_00386268(); /* extern */
extern u32 D_00556988;
extern M2C_UNK D_006236B0;
extern M2C_UNK D_00834608;
extern M2C_UNK D_00834F48;

void func_00288948(void) {
    M2C_UNK sp130;
    u32 sp540;
    u32 sp544;
    u32 sp548;
    s32 var_2;
    u32 temp_18;
    u32 temp_3;
    u32 var_20;
    u32 var_3;
    void *var_16;
    void *var_17;

    sp548 = D_00556988;
    if (D_00556988 != 0) {
        var_20 = 1;
        var_2 = sp548 > 1U;
        if (var_2 != 0) {
loop_2:
            var_3 = sp548;
            if (var_2 != 0) {
loop_4:
                temp_18 = var_3 - 1;
                var_17 = NULL;
                if (temp_18 < (u32) D_00556988) {
                    var_17 = (temp_18 * 0x128) + &D_00834608;
                    M2C_FIELD(var_17, void **, 0x124) = (void *) ((temp_18 * 0x410) + &D_00834F48);
                }
                temp_3 = var_3 - 2;
                var_16 = NULL;
                if (temp_3 < (u32) D_00556988) {
                    var_16 = (temp_3 * 0x128) + &D_00834608;
                    M2C_FIELD(var_16, void **, 0x124) = (void *) ((temp_3 * 0x410) + &D_00834F48);
                }
                if ((var_17 != NULL) && (var_16 != NULL)) {
                    sp540 = 0;
                    sp544 = 0;
                    func_00386268(&D_006236B0, M2C_FIELD(var_17, s32 *, 0x124), M2C_FIELD(var_17, s32 *, 0x120), 0x65, &sp540);
                    func_00386268(&D_006236B0, M2C_FIELD(var_16, s32 *, 0x124), M2C_FIELD(var_16, s32 *, 0x120), 0x65, &sp544);
                    if (sp540 == 0) {
                        sp540 = 0x7FFFFFFF;
                    }
                    if (sp544 == 0) {
                        sp544 = 0x7FFFFFFF;
                    }
                    if (sp540 < sp544) {
                        func_00288B20(m2c_sp, var_17, 1);
                        func_00288B20(var_17, var_16, 1);
                        func_00288B20(var_16, m2c_sp, 1);
                    }
                    var_3 = temp_18;
                    if (var_20 >= var_3) {
                        goto block_17;
                    }
                    goto loop_4;
                }
            } else {
block_17:
                var_20 += 1;
                var_2 = var_20 < sp548;
                if (var_2 != 0) {
                    goto loop_2;
                }
            }
        }
    }
}

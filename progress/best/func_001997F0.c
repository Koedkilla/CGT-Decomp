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

M2C_UNK func_00130AA0(void *);                      /* extern */
void *func_00317600(void *, u32, M2C_UNK);          /* extern */
void *func_00317658(void *, u32, M2C_UNK);          /* extern */

void func_001997F0(void) {
    f32 var_f0;
    f32 var_f0_2;
    u32 var_16;
    u32 var_16_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *var_2;
    void *var_2_2;

    var_16 = 0;
    if (M2C_FIELD(D_0055F9C0, u8 *, 0x10) != 0) {
        temp_4 = D_0055F9C0;
loop_2:
        var_2 = func_00317658(temp_4, var_16, 3);
        temp_3 = D_0055F9C0;
        if (var_2 != NULL) {
            var_f0 = M2C_FIELD(var_2, f32 *, 0x50);
loop_4:
            temp_16 = M2C_FIELD(var_2, void **, 0x14);
            if (var_f0 < 1.0f) {
                func_00130AA0(var_2);
            }
            var_2 = temp_16;
            if (var_2 != NULL) {
                var_f0 = M2C_FIELD(var_2, f32 *, 0x50);
                goto loop_4;
            }
        }
        var_16 = (var_16 + 1) & 0xFF;
        if (var_16 < (u8) M2C_FIELD(temp_3, u8 *, 0x10)) {
            goto loop_2;
        }
    }
    var_16_2 = 0;
    if (M2C_FIELD(D_0055F9C0, u8 *, 0x10) != 0) {
        do {
            var_2_2 = func_00317600(D_0055F9C0, var_16_2, 3);
            temp_3_2 = D_0055F9C0;
            if (var_2_2 != NULL) {
                var_f0_2 = M2C_FIELD(var_2_2, f32 *, 0x50);
loop_16:
                temp_16_2 = M2C_FIELD(var_2_2, void **, 0x14);
                if (var_f0_2 < 1.0f) {
                    func_00130AA0(var_2_2);
                }
                var_2_2 = temp_16_2;
                if (var_2_2 != NULL) {
                    var_f0_2 = M2C_FIELD(var_2_2, f32 *, 0x50);
                    goto loop_16;
                }
            }
            var_16_2 = (var_16_2 + 1) & 0xFF;
        } while (var_16_2 < (u8) M2C_FIELD(temp_3_2, u8 *, 0x10));
    }
}

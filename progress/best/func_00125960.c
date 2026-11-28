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

M2C_UNK func_001259A8();                         /* extern */
M2C_UNK func_00223FD0();                 /* extern */
M2C_UNK func_00224210();                 /* extern */
void *func_00317658();         /* extern */
extern void *D_0055F988;

void func_00125960(void) {
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    s32 temp_17;
    u32 temp_2;
    u32 temp_2_2;
    void *var_16;

    temp_17 = M2C_FIELD(D_0055F988, s32 *, 0x14);
    var_16 = func_00317658(D_0055F9C0, 0, 0);
    if (var_16 != NULL) {
        var_f0 = M2C_FIELD(var_16, f32 *, 0x180);
loop_2:
        if (var_f0 == 0.0f) {
            temp_2 = temp_17 - M2C_FIELD(var_16, s32 *, 0x7E8);
            if (temp_2 <= 0xAFC7U) {
                if ((s32) temp_2 >= 0) {
                    var_f0_2 = (f32) temp_2;
                } else {
                    var_f0_2 = 2.0f * (f32) ((temp_2 & 1) | (temp_2 >> 1));
                }
                func_00223FD0(var_16, (45000.0f - var_f0_2) * 0.001f);
            }
            temp_2_2 = temp_17 - M2C_FIELD(var_16, s32 *, 0x7E8);
            if (temp_2_2 < 0x7530U) {
                if ((s32) temp_2_2 >= 0) {
                    var_f0_3 = (f32) temp_2_2;
                } else {
                    var_f0_3 = 2.0f * (f32) ((temp_2_2 & 1) | (temp_2_2 >> 1));
                }
                func_00224210(var_16, (30000.0f - var_f0_3) * 0.001f);
            }
        }
        var_16 = M2C_FIELD(var_16, void **, 0x14);
        if (var_16 != NULL) {
            var_f0 = M2C_FIELD(var_16, f32 *, 0x180);
            goto loop_2;
        }
    }
    if ((u32) (1 & 0xFF) >= 3U) {
        return;
    }
    func_001259A8(D_0055F9C0);
}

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

s32 func_001D6CA0();                  /* extern */
s32 ovl_netgui_a_func_001157A0();     /* extern */
extern f32 D_005EBF8C;
extern M2C_UNK D_00636278;

void *func_0012B8B8(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 var_f20;
    s32 temp_16;
    s32 var_2_2;
    u32 temp_22;
    u32 temp_3_2;
    u32 var_21;
    void *temp_17;
    void *temp_20;
    void *temp_3;
    void *var_23;
    void *var_2;

    if (arg1 != NULL) {
        temp_3 = M2C_FIELD(arg1, void **, 0x480);
        var_2_2 = 0;
        if (temp_3 != NULL) {
            var_2_2 = M2C_FIELD(temp_3, s32 *, 0x3E8) != 2;
        }
        if ((var_2_2 == 0) || (var_2 = NULL, (M2C_FIELD(arg0, s32 *, 0x28) != 0))) {
            temp_22 = M2C_FIELD(arg1, u32 *, 0x884);
            temp_3_2 = M2C_FIELD(arg0, u32 *, 8);
            if (temp_22 >= temp_3_2) {
                goto block_6;
            }
            var_21 = 0;
            var_f20 = D_005EBF8C;
            var_23 = NULL;
            if (temp_3_2 != 0) {
                do {
                    if (temp_22 != var_21) {
                        temp_20 = M2C_FIELD(arg0, s32 *, 0) + (((temp_22 * M2C_FIELD(arg0, u32 *, 8)) + var_21) << 6);
                        if (M2C_FIELD(temp_20, s32 *, 4) != 0) {
                            temp_17 = *(s32 *)((var_21 * 4) + M2C_FIELD(arg0, s32 *, 4));
                            if ((temp_17 != NULL) && (M2C_FIELD(temp_17, f32 *, 0x180) > 0.0f)) {
                                temp_16 = *(M2C_FIELD(temp_17, u8 *, 0x11) + (M2C_FIELD(arg1, u8 *, 0x11) * 3) + &D_00636278) == 1;
                                if ((temp_16 == 1) && ((M2C_FIELD(arg1, s32 *, 0x970) == 0) || ((ovl_netgui_a_func_001157A0(arg1, temp_17) != temp_16) && (func_001D6CA0(arg1, temp_17) != 0)))) {
                                    temp_f0 = M2C_FIELD(temp_20, f32 *, 8);
                                    if (temp_f0 < var_f20) {
                                        var_f20 = temp_f0;
                                        var_23 = temp_17;
                                    }
                                }
                            }
                        }
                    }
                    var_21 += 1;
                } while (var_21 < M2C_FIELD(arg0, u32 *, 8));
            }
            var_2 = var_23;
            /* Duplicate return node #22. Try simplifying control flow for better match */
            return var_2;
        }
        return var_2;
    }
block_6:
    return NULL;
}

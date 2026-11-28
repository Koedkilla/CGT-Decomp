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
s32 func_001CBF08();                                /* extern */
M2C_UNK func_001CC748();                 /* extern */
s32 func_001CC7B0();          /* extern */
s32 func_001CC890();          /* extern */
u32 func_0038CBA0();                             /* extern */
void *func_0038CBE0();                      /* extern */
extern s32 D_0055FA2C;

void func_001CB988(void *arg0) {
    s32 sp0;
    s32 temp_4_2;
    s32 var_22;
    u32 temp_16;
    u32 var_17;
    u32 var_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_5;
    void *var_20;

    if (func_001CBF08() != 0) {
        sp0 = 0;
        temp_5 = M2C_FIELD(arg0, void **, 0xF04);
        if (M2C_FIELD(temp_5, s32 *, 8) & 1) {
            temp_2 = func_0038CBE0(D_0055FA2C, M2C_FIELD(temp_5, u32 *, 0));
            if ((temp_2 == NULL) || (func_001CC7B0(arg0, temp_2, m2c_sp) == 0)) {
                temp_4 = M2C_FIELD(arg0, void **, 0xF04);
                if (temp_4 != NULL) {
                    M2C_FIELD(temp_4, u32 *, 0) = 0U;
                    M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) & ~1);
                }
                if (sp0 != 1) {
                    goto block_7;
                }
            }
        } else {
block_7:
            var_22 = 1;
            var_20 = NULL;
            var_19 = 0;
            var_17 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xF04), u32 *, 4);
            do {
                temp_2_2 = func_0038CBE0(D_0055FA2C, var_17);
                temp_4_2 = D_0055FA2C;
                if ((temp_2_2 != NULL) && (M2C_FIELD(temp_2_2, s32 *, 0x28) != 0)) {
                    if ((temp_2_2 != var_20) && (func_001CC7B0(arg0, temp_2_2, m2c_sp) != 0) && (func_001CC890(arg0, var_20, temp_2_2) != 0)) {
                        var_20 = temp_2_2;
                        func_001CC748(arg0, var_17);
                    }
                }
                var_19 += 1;
                temp_16 = (u32) (var_17 + 1) % func_0038CBA0(temp_4_2);
                var_17 = temp_16;
                if ((sp0 == 1) || (func_0038CBA0(D_0055FA2C) < var_19) || (temp_16 == M2C_FIELD(M2C_FIELD(arg0, void **, 0xF04), u32 *, 4))) {
                    var_22 = 0;
                }
            } while (var_22 == 1);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xF04), u32 *, 4) = temp_16;
        }
    }
}

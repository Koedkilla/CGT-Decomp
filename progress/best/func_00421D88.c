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
M2C_UNK func_00538268();           /* extern */
extern void *D_0055F980;
extern s32 D_00561678;
extern M2C_UNK D_007A6250;
extern M2C_UNK D_007A62A0;

void func_00421D88(void *arg0) {
    void *sp0;
    void *temp_17;
    void *temp_2;
    void *var_2;
    void *var_3;
    void *var_4;

    if (!(((s32) M2C_FIELD(D_0055F980, s32 *, 0x1FC) >> 5) & 1)) {
        temp_2 = M2C_FIELD(arg0, void **, 8);
        if (temp_2 == NULL) {
            sp0 = temp_2;
        } else {
            var_4 = M2C_FIELD(temp_2, void **, 0xC);
            if (var_4 != NULL) {
                var_3 = M2C_FIELD(var_4, void **, 0xC);
                M2C_FIELD(var_4, void **, 0xC) = temp_2;
                M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0xC) = NULL;
                if (var_3 != NULL) {
                    var_2 = M2C_FIELD(var_3, void **, 0xC);
loop_7:
                    M2C_FIELD(var_3, void **, 0xC) = var_4;
                    var_4 = var_3;
                    var_3 = var_2;
                    if (var_3 != NULL) {
                        var_2 = M2C_FIELD(var_3, void **, 0xC);
                        goto loop_7;
                    }
                }
                M2C_FIELD(arg0, void **, 8) = var_4;
            }
            goto block_12;
        }
    } else {
block_12:
        sp0 = M2C_FIELD(arg0, void **, 8);
        if (M2C_FIELD(arg0, void **, 8) != NULL) {
            do {
                temp_17 = M2C_FIELD(sp0, void **, 0xC);
                if (sp0 != NULL) {
                    if (M2C_FIELD(sp0, s32 *, 0) != D_00561678) {
                        func_00538268(&D_007A6250, m2c_sp);
                    } else {
                        func_00538268(&D_007A62A0, m2c_sp);
                    }
                }
                sp0 = temp_17;
            } while (temp_17 != NULL);
        }
    }
    M2C_FIELD(arg0, void **, 8) = NULL;
}

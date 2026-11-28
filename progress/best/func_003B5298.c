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

M2C_UNK func_00399150(void *, void *);              /* extern */
M2C_UNK func_003A6840(s32, void *, void *, s32, f32); /* extern */
M2C_UNK func_003A6890(s32, s32, void *, void *, f32); /* extern */
M2C_UNK func_003B2890();                            /* extern */
M2C_UNK func_003B5D80(void *, f32);                 /* extern */
M2C_UNK func_003B5E80(void *, f32);                 /* extern */
extern void *D_0065E888;

void func_003B5298(f32 fparg0) {
    s32 temp_7;
    s32 var_2;
    s32 var_2_2;
    void *temp_17;
    void *temp_2;
    void *var_16;
    void *var_16_2;

    var_16 = D_0065E888;
    if (var_16 != NULL) {
        var_2 = M2C_FIELD(var_16, s32 *, 0x268);
loop_2:
        if (var_2 & 3) {
            temp_17 = M2C_FIELD(var_16, void **, 0x270);
            M2C_FIELD(var_16, s32 *, 0x2DC) = 0;
            if (M2C_FIELD(var_16, s32 *, 0x2C4) == 0) {
                func_003B2890();
                if (M2C_FIELD(var_16, s32 *, 0x2C0) != 0) {
                    func_003B5E80(var_16, fparg0);
                } else if (M2C_FIELD(var_16, s32 *, 0x268) & 2) {
                    func_003B5D80(var_16, fparg0);
                }
            }
            M2C_FIELD(var_16, s128 *, 0x30) = (s128) M2C_FIELD(temp_17, s128 *, 0);
            M2C_FIELD(var_16, s128 *, 0x40) = (s128) M2C_FIELD(temp_17, s128 *, 0x10);
            func_00399150(M2C_FIELD(var_16, void **, 0x270) + 0x90, temp_17);
        }
        var_16 = M2C_FIELD(var_16, void **, 0x278);
        if (var_16 != NULL) {
            var_2 = M2C_FIELD(var_16, s32 *, 0x268);
            goto loop_2;
        }
    }
    var_16_2 = D_0065E888;
    if (var_16_2 != NULL) {
        var_2_2 = M2C_FIELD(var_16_2, s32 *, 0x268);
loop_14:
        if ((var_2_2 & 2) && (M2C_FIELD(var_16_2, f32 *, 0x258) > 0.0f)) {
            temp_7 = M2C_FIELD(var_16_2, s32 *, 0x250);
            if (temp_7 != 0) {
                func_003A6840(M2C_FIELD(var_16_2, s32 *, 0x270), var_16_2 + 0x50, var_16_2 + 0x60, temp_7, fparg0);
                M2C_FIELD(var_16_2, f32 *, 0x258) = 0.0f;
                M2C_FIELD(var_16_2, s32 *, 0x250) = 0;
            }
        }
        if ((M2C_FIELD(var_16_2, s32 *, 0x268) & 1) && (M2C_FIELD(var_16_2, f32 *, 0x25C) > 0.0f)) {
            temp_2 = M2C_FIELD(var_16_2, void **, 0x254);
            if (temp_2 != NULL) {
                func_003A6890(M2C_FIELD(var_16_2, s32 *, 0x270), M2C_FIELD(temp_2, s32 *, 0x270), var_16_2 + 0x70, var_16_2 + 0x80, fparg0);
                M2C_FIELD(var_16_2, f32 *, 0x25C) = 0.0f;
                M2C_FIELD(var_16_2, void **, 0x254) = NULL;
            }
        }
        M2C_FIELD(var_16_2, s32 *, 0x2C0) = 0;
        M2C_FIELD(var_16_2, s32 *, 0x2C4) = 0;
        var_16_2 = M2C_FIELD(var_16_2, void **, 0x278);
        if (var_16_2 != NULL) {
            var_2_2 = M2C_FIELD(var_16_2, s32 *, 0x268);
            goto loop_14;
        }
    }
}

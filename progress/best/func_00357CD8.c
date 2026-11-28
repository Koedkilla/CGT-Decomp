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

M2C_UNK func_003574B0(); /* extern */
u32 func_004C7960();                          /* extern */
M2C_UNK func_004C7E28();         /* extern */
s32 func_004CC368();             /* extern */
extern M2C_UNK D_00604F78;
extern M2C_UNK D_00604F88;

void func_00357CD8(void *arg0) {
    s32 temp_2;
    s32 temp_7;
    s32 var_19;
    u32 var_16;
    u32 var_19_2;
    u32 var_21;
    void **var_17;
    void **var_17_2;
    void **var_20;
    void *temp_16;
    void *temp_16_2;

    var_19 = 0;
    var_20 = NULL;
    func_003574B0((void *)0x80FFD8D8, &D_00604F78);
    var_17 = M2C_FIELD(arg0, void ***, 0x814);
    var_21 = 0xFF;
    if (var_17 != NULL) {
        do {
            temp_16 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x810) * 0xFF) + 0x18);
            if (func_004CC368(M2C_FIELD(var_17, void **, 0), temp_16, func_004C7960(temp_16)) == 0) {
                temp_2 = var_19 + 1;
                temp_7 = temp_2;
                var_19 = temp_2;
                func_003574B0(arg0, (M2C_UNK *)0x80E5B2B2, &D_00604F88, temp_7, M2C_FIELD(var_17, void **, 0), M2C_FIELD(var_17, s32 *, 4));
                var_20 = var_17;
            }
            var_17 = M2C_FIELD(var_17, void ***, 0xC);
        } while (var_17 != NULL);
    }
    if (var_20 != NULL) {
        var_17_2 = M2C_FIELD(arg0, void ***, 0x814);
        if (var_17_2 != NULL) {
            do {
                temp_16_2 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x810) * 0xFF) + 0x18);
                if (func_004CC368(M2C_FIELD(var_17_2, void **, 0), temp_16_2, func_004C7960(temp_16_2)) == 0) {
                    var_19_2 = func_004C7960(arg0 + ((M2C_FIELD(arg0, s32 *, 0x810) * 0xFF) + 0x18)) - 1;
                    var_16 = func_004C7960(arg0 + ((M2C_FIELD(arg0, s32 *, 0x810) * 0xFF) + 0x18));
loop_10:
                    if (func_004C7960(*var_20) >= var_16) {
                        if (func_004CC368(M2C_FIELD(var_17_2, void **, 0), *var_20, var_16) == 0) {
                            var_19_2 += 1;
                            var_16 += 1;
                            goto loop_10;
                        }
                    }
                    var_21 = (var_19_2 < var_21) ? var_19_2 : var_21;
                }
                var_17_2 = M2C_FIELD(var_17_2, void ***, 0xC);
            } while (var_17_2 != NULL);
        }
        func_004C7E28(arg0 + ((M2C_FIELD(arg0, s32 *, 0x810) * 0xFF) + 0x18), *var_20, var_21);
        M2C_FIELD((arg0 + (var_21 + (M2C_FIELD(arg0, s32 *, 0x810) * 0xFF))), s8 *, 0x18) = 0;
    }
}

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
void *func_0028DE50();                   /* extern */
s32 func_004C6338();                          /* extern */
M2C_UNK func_004C9058(); /* extern */
extern M2C_UNK D_0060B120;
extern M2C_UNK D_0060B130;
extern M2C_UNK D_0060B140;

s32 func_003E2E30(void *arg0, void *arg1, s32 *arg2) {
    s32 var_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_18;
    void *temp_19;
    void *temp_19_2;
    void *temp_19_3;
    void *var_4;

    var_4 = arg1;
    if (var_4 == NULL) {
        if (arg2 != NULL) {
            var_2 = *arg2;
        } else {
            temp_19 = func_0028DE50(var_4, M2C_FIELD(arg0, f32 *, 0x14));
            temp_18 = func_0028DE50(M2C_FIELD(arg0, void **, 0x18));
            temp_17 = func_0028DE50(M2C_FIELD(arg0, void **, 0x1C));
            func_004C9058(m2c_sp, &D_0060B120, temp_19, temp_18, temp_17, func_0028DE50(M2C_FIELD(arg0, void **, 0x20)));
            temp_19_2 = func_0028DE50(M2C_FIELD(arg0, void **, 0));
            temp_17_2 = func_0028DE50(M2C_FIELD(arg0, void **, 4));
            temp_16 = func_0028DE50(M2C_FIELD(arg0, void **, 8));
            func_004C9058(m2c_sp, &D_0060B130, m2c_sp, temp_19_2, temp_17_2, temp_16, func_0028DE50(M2C_FIELD(arg0, void **, 0xC)));
            func_004C9058(m2c_sp, &D_0060B140, m2c_sp, func_0028DE50(M2C_FIELD(arg0, void **, 0x24)));
            temp_19_3 = func_0028DE50(M2C_FIELD(arg0, void **, 0x2C));
            temp_17_3 = func_0028DE50(M2C_FIELD(arg0, void **, 0x30));
            temp_16_2 = func_0028DE50(M2C_FIELD(arg0, void **, 0x34));
            func_004C9058(m2c_sp, &D_0060B130, m2c_sp, temp_19_3, temp_17_3, temp_16_2, func_0028DE50(M2C_FIELD(arg0, void **, 0x38)));
            var_4 = m2c_sp;
            goto block_5;
        }
    } else {
block_5:
        var_2 = func_004C6338(var_4);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_2;
    return 1;
}

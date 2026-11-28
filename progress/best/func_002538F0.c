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
void *func_003C1AB0();         /* extern */
void *func_003C1B50();          /* extern */

s32 func_002538F0(void *arg0, s32 arg1) {
    f32 temp_f0;
    s32 *var_18;
    s32 *var_6;
    s32 temp_21;
    s32 var_2;
    u32 var_22;
    u32 var_9;
    void **var_16;
    void **var_5;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if (arg1 == 0x1E) {
        var_22 = 0;
        temp_21 = arg0 + 0x40;
        var_18 = arg0 + 0x68;
        var_16 = arg0 + 0x58;
        do {
            var_22 += 1;
            *var_16 = func_003C1B50(temp_21, 0x2B0C3815, m2c_sp);
            *var_18 = 0xFFFFFFFF;
            var_18 += 4;
            temp_3 = *var_16;
            var_16 += 4;
            M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) & 0xFFFF7FFF);
        } while (var_22 < 3U);
        temp_2 = func_003C1AB0(temp_21, 0xB0B0A974, 0);
        M2C_FIELD(arg0, void **, 0x64) = temp_2;
        if (temp_2 != NULL) {
            M2C_FIELD(arg0, f32 *, 0xA8) = (f32) M2C_FIELD(temp_2, f32 *, 0x24);
            temp_3_2 = M2C_FIELD(arg0, void **, 0x60);
            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(temp_2, f32 *, 0x28);
            M2C_FIELD(arg0, f32 *, 0x9C) = (f32) M2C_FIELD(temp_2, f32 *, 0x2C);
            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
            M2C_FIELD(arg0, f32 *, 0xAC) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), f32 *, 0x28) - M2C_FIELD(temp_2, f32 *, 0x28));
            M2C_FIELD(arg0, f32 *, 0xB0) = (f32) ((M2C_FIELD(temp_2, f32 *, 0x28) + M2C_FIELD(temp_2, f32 *, 0x30)) - (M2C_FIELD(temp_3_2, f32 *, 0x28) + M2C_FIELD(temp_3_2, f32 *, 0x30)));
        }
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x2C);
        M2C_FIELD(arg0, f32 *, 0x90) = temp_f0;
        M2C_FIELD(arg0, f32 *, 0x98) = temp_f0;
        return 1;
    }
    var_2 = 0;
    if (arg1 == 0x1D) {
        var_6 = arg0 + 0x68;
        var_9 = 0;
        var_5 = arg0 + 0x58;
        do {
            *var_6 = 0xFFFFFFFF;
            var_9 += 1;
            var_6 += 4;
            temp_3_3 = *var_5;
            var_5 += 4;
            M2C_FIELD(temp_3_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x1C) & 0xFFFF7FFF);
        } while (var_9 < 3U);
        var_2 = 1;
    }
    return var_2;
}

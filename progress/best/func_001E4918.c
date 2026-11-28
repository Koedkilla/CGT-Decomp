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
s32 func_001060A0();                  /* extern */
void *func_00317658();             /* extern */
u32 func_004CB030();                                /* extern */
extern M2C_UNK D_00636278;

s32 func_001E4918(void *arg0, s32 arg1) {
    s32 var_17;
    s32 var_2;
    u32 var_20;
    u32 var_5;
    void **var_18;
    void *temp_3;
    void *var_16;
    void *var_3;

    var_20 = 0;
    var_5 = 0;
    do {
        if ((*(var_5 + (M2C_FIELD(arg0, u8 *, 0x11) * 3) + &D_00636278) ^ 1) == 0) {
            var_16 = func_00317658(D_0055F9C0, var_5, 1);
            if (var_16 != NULL) {
                var_18 = (var_20 * 4) + m2c_sp;
                var_3 = M2C_FIELD(var_16, void **, 0x4C);
loop_4:
                var_17 = 1;
                if (M2C_FIELD(var_3, s32 (**)(void *), 0xDC)(var_16 + M2C_FIELD(var_3, s16 *, 0xD8)) != 0) {
                    var_17 = 0;
                } else if (M2C_FIELD(var_16, s32 *, 0x248) & 0x200) {
                    var_17 = 0;
                } else if (!(M2C_FIELD(var_16, f32 *, 0x180) > 0.0f)) {
                    var_17 = 0;
                } else if ((arg1 != 0) || (temp_3 = M2C_FIELD(arg0, void **, 0x4C), (M2C_FIELD(temp_3, s32 (**)(void *), 0x164)(arg0 + M2C_FIELD(temp_3, s16 *, 0x160)) != 0))) {
                    var_17 = (func_001060A0(var_16, arg0) == 0) ? 0 : 1;
                }
                var_2 = var_20 < 0xAU;
                if (var_17 != 0) {
                    *var_18 = var_16;
                    var_20 += 1;
                    var_18 += 4;
                    var_2 = var_20 < 0xAU;
                }
                if (var_2 == 0) {
                    var_16 = NULL;
                } else {
                    var_16 = M2C_FIELD(var_16, void **, 0x14);
                }
                if (var_16 != NULL) {
                    var_3 = M2C_FIELD(var_16, void **, 0x4C);
                    goto loop_4;
                }
            }
        }
        var_5 = (var_5 + 1) & 0xFF;
    } while (var_5 < 3U);
    if (var_20 == 0) {
        return 0;
    }
    return *(m2c_sp + ((func_004CB030() % var_20) * 4));
}

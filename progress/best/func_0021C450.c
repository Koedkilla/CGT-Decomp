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
void *func_001FA930();               /* extern */
M2C_UNK func_001FE8C0();             /* extern */
void *func_00317658();         /* extern */
s32 func_0031E470();                     /* extern */
extern void *D_0055F9D8;

void func_0021C450(void *arg0) {
    s32 *var_16;
    s32 *var_18_2;
    s32 temp_20;
    s32 var_16_2;
    s32 var_17;
    s32 var_18;
    s32 var_19;
    void *var_17_2;

    var_17 = 0;
    var_19 = 0;
    temp_20 = M2C_FIELD(D_0055F9D8, s32 *, 0xC60);
    if (temp_20 > 0) {
        var_18 = 0;
        var_16 = m2c_sp;
        do {
            if ((((s32) M2C_FIELD((D_0055F9D8 + var_18), s32 *, 0x7C) >> 3) & 1) && (func_0031E470(D_0055F9D8, var_17) == M2C_FIELD(arg0, s32 *, 4))) {
                *var_16 = var_17;
                var_19 += 1;
                var_16 += 4;
            }
            var_17 += 1;
            var_18 += 0x90;
        } while (var_17 < temp_20);
    }
    var_17_2 = func_00317658(D_0055F9C0, 1, 1);
    if (var_17_2 != NULL) {
        do {
            if ((((s32) M2C_FIELD(var_17_2, s32 *, 0x978) >> 0x12) & 1) && (var_19 > 0)) {
                var_18_2 = m2c_sp;
                var_16_2 = var_19;
                do {
                    if (M2C_FIELD(var_17_2, s16 *, 0x11E0) == *var_18_2) {
                        func_001FE8C0(var_17_2, 0);
                    }
                    var_16_2 -= 1;
                    var_18_2 += 4;
                } while (var_16_2 != 0);
            }
            var_17_2 = func_001FA930(var_17_2, 0);
        } while (var_17_2 != NULL);
    }
}

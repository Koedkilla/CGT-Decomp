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
s16 *func_00320F50();                       /* extern */
s32 func_003D6548();          /* extern */
M2C_UNK func_003D78E0();                            /* extern */
u32 func_004C5418();                           /* extern */
extern s32 D_005520AC;
extern s32 D_00563ED0;
extern s16 D_00833DE8;

void func_0024FEA8(void *arg0) {
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f2;
    s16 *var_4;
    s16 *var_4_2;
    s16 *var_5;
    s32 var_2;
    u32 temp_2;
    u32 var_3;
    u32 var_3_2;

    func_003D78E0();
    if (((u32) M2C_FIELD(arg0, u32 *, 0x3C) >> 0xB) & 1) {
        var_5 = func_00320F50(D_005520AC, M2C_FIELD(arg0, s32 *, 0x48));
        goto block_2;
    }
    if (!(((u32) M2C_FIELD(arg0, u32 *, 0x1C) >> 0xA) & 1)) {
        var_5 = M2C_FIELD(arg0, s16 **, 0x4C);
block_2:
        var_2 = func_003D6548(arg0, var_5, 0);
        var_3 = (u32) var_2 >> 1;
        if (var_2 < 0) {
            goto block_18;
        }
        goto block_17;
    }
    if (D_00563ED0 != arg0) {
        var_4 = M2C_FIELD(arg0, s16 **, 0x4C);
    } else {
        var_4 = &D_00833DE8;
    }
    temp_2 = func_004C5418(var_4);
    if (temp_2 == 0) {

    } else {
        var_3_2 = 0;
        if (temp_2 != 0) {
            var_4_2 = m2c_sp;
            do {
                *var_4_2 = 0x2A;
                var_3_2 += 1;
                var_4_2 += 2;
            } while (var_3_2 < temp_2);
        }
        *(m2c_sp + (var_3_2 * 2)) = 0;
    }
    var_2 = func_003D6548(arg0, m2c_sp, 0);
    var_3 = (u32) var_2 >> 1;
    if (var_2 >= 0) {
block_17:
        var_f2 = (f32) var_2;
    } else {
block_18:
        var_f2 = 2.0f * (f32) ((var_2 & 1) | var_3);
    }
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x2C);
    temp_f2 = var_f2 + 20.0f;
    if (!(temp_f2 < temp_f3)) {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x58) - 2.0f;
        M2C_FIELD(arg0, f32 *, 0x58) = temp_f0;
        if (temp_f0 < -temp_f2) {
            M2C_FIELD(arg0, f32 *, 0x58) = temp_f3;
        }
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
}

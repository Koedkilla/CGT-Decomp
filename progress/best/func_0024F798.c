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
s32 func_00320F50();                        /* extern */
M2C_UNK func_003CF700();                            /* extern */
M2C_UNK func_003D5688(); /* extern */
s32 func_003D6548();                /* extern */
M2C_UNK func_003EFE40(); /* extern */
extern s32 D_005520AC;
extern void *D_0055F930;
extern s32 D_00563ED0;

void func_0024F798(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    f32 var_f0;
    f32 var_f20;
    s32 temp_18;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 var_2;
    u32 var_3;

    temp_18 = arg1 & 0xFF;
    if (D_00563ED0 != arg0) {
        if (((u32) M2C_FIELD(arg0, u32 *, 0x3C) >> 0xB) & 1) {
            temp_ret = func_003D6548(arg0, func_00320F50(D_005520AC, M2C_FIELD(arg0, s32 *, 0x48)), temp_18);
            var_2 = temp_ret;
            var_f0 = M2C_BITWISE(f32, temp_ret);
            var_3 = (u32) var_2 >> 1;
            if (var_2 < 0) {
                goto block_6;
            }
            goto block_5;
        }
        temp_ret_2 = func_003D6548(arg0, M2C_FIELD(arg0, s32 *, 0x4C), temp_18);
        var_2 = temp_ret_2;
        var_f0 = M2C_BITWISE(f32, temp_ret_2);
        var_3 = (u32) var_2 >> 1;
        if (var_2 >= 0) {
block_5:
            var_f20 = (f32) var_2;
        } else {
block_6:
            var_f20 = 2.0f * (f32) ((var_2 & 1) | var_3);
        }
        if (var_f20 < fparg2) {
            goto block_9;
        }
        func_003EFE40(M2C_FIELD(D_0055F930, s32 *, 0x14), m2c_sp, 1, var_f0, var_f0, var_f0, var_f0);
        func_003D5688(arg0, temp_18, fparg0 + M2C_FIELD(arg0, f32 *, 0x58), fparg1, var_f20 + 20.0f, fparg3);
        func_003CF700();
        func_003EFE40(M2C_FIELD(D_0055F930, s32 *, 0x14), D_0055F930 + 0x90, 1);
        return;
    }
block_9:
    func_003D5688(arg0, temp_18, fparg0, fparg1, fparg2, fparg3);
}

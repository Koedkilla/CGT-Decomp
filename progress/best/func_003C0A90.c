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

M2C_UNK func_003C0CF0(); /* extern */
M2C_UNK func_003C7180();                      /* extern */
M2C_UNK func_003C7AE0();        /* extern */
M2C_UNK func_003C81A8();            /* extern */
M2C_UNK func_003C8388();                      /* extern */
M2C_UNK func_003C83E8();                      /* extern */
s32 func_003CAD48();                             /* extern */

void func_003C0A90(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    s32 var_17;
    s32 var_19;
    s32 var_20;
    s32 var_3;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_4;
    u32 temp_4;
    u32 temp_4_2;
    u32 temp_6;
    u32 var_3_2;
    void *temp_2_3;
    void *temp_3;

    var_3 = 0;
    var_17 = arg1 & 0xFF;
    temp_4 = M2C_FIELD(arg0, u32 *, 0x1C);
    if (temp_4 & 0x8000) {
        var_3 = (temp_4 >> 0x15) & 1;
    }
    if (var_3 != 0) {
        if (var_17 != 0) {
            temp_2 = M2C_FIELD(arg0, u32 *, 0x3C);
            if (var_17 != 1) {
                var_3_2 = temp_2 >> 0xA;
            } else {
                var_3_2 = temp_2 >> 9;
            }
        } else {
            var_3_2 = (u32) M2C_FIELD(arg0, u32 *, 0x3C) >> 8;
        }
        if (!(var_3_2 & 1)) {
            if (((M2C_FIELD(arg0, u32 *, 0x3C) >> 8) & 1) == 1) {
                var_17 = 0;
                goto block_11;
            }
        } else {
block_11:
            var_19 = 0;
            if ((((u32) M2C_FIELD(arg0, u32 *, 0x1C) >> 0x17) & 1) == 1) {
                func_003C0CF0(arg0, var_17, fparg0, fparg1, fparg2, fparg3);
                return;
            }
            var_20 = 0;
            temp_2_2 = M2C_FIELD(arg0, u32 *, 0x1C);
            if (func_003CAD48(temp_4) == 1) {
                temp_6 = temp_2_2 >> 8;
                var_19 = temp_6 & 1;
                var_20 = (temp_2_2 >> 7) & 1;
                M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (temp_2_2 & ~0x100);
                func_003C7AE0(arg0, 0, temp_6);
            }
            if (((M2C_FIELD(arg0, u32 *, 0x1C) >> 7) & 1) != 1) {
                temp_2_3 = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, s32, f32, f32, f32, f32), 0xAC)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0xA8), var_17, fparg0, fparg1, fparg2, fparg3);
            } else {
                func_003C81A8(arg0, fparg0, fparg1);
                func_003C8388(arg0);
                temp_3 = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32, f32, f32, f32, f32), 0xAC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xA8), var_17, 0.0f, 0.0f, fparg2, fparg3);
                func_003C83E8(arg0);
            }
            if (func_003CAD48() == 1) {
                temp_2_4 = (M2C_FIELD(arg0, u32 *, 0x1C) & ~0x100) | (var_19 << 8);
                M2C_FIELD(arg0, u32 *, 0x1C) = temp_2_4;
                if (!(temp_2_4 & 0x100)) {
                    func_003C7AE0(arg0, 0);
                }
                temp_4_2 = (M2C_FIELD(arg0, u32 *, 0x1C) & ~0x80) | (var_20 << 7);
                M2C_FIELD(arg0, u32 *, 0x1C) = temp_4_2;
                if (temp_4_2 & 0x80) {
                    func_003C7180(arg0);
                    return;
                }
                M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (temp_4_2 & 0xFFFDFFFF);
            }
        }
    }
}

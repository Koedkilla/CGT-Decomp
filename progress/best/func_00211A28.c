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

s32 func_001F8FA0();                              /* extern */
s32 func_0022E888();                                /* extern */
M2C_UNK func_00398668();                /* extern */
M2C_UNK func_00398780();                         /* extern */
s32 func_003987D0();                             /* extern */
extern s32 D_00554BA8;
extern s32 D_00554BAC;
extern void *D_0055F988;
extern u8 D_005623E8;

void func_00211A28(void *arg0) {
    f32 temp_f0;
    f32 temp_f1;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    u8 temp_4_2;

    if (M2C_FIELD(arg0, s64 *, 0x1378) & (0x8000 << 0x24)) {
        D_00554BA8 += 1;
        temp_4 = M2C_FIELD(arg0, s32 *, 0x48C);
        if (func_0022E888() != 0) {
            func_00398668(temp_4, 0);
        } else {
            func_00398668(temp_4, 2);
            D_00554BAC += 1;
        }
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x12F4);
        if (temp_f1 > 0.0f) {
            temp_f0 = temp_f1 - M2C_FIELD(D_0055F988, f32 *, 0xB0);
            M2C_FIELD(arg0, f32 *, 0x12F4) = temp_f0;
            if ((temp_f0 <= 0.0f) && (func_001F8FA0() != 1) && (M2C_FIELD(arg0, s64 *, 0x1378) & (0x8000 << 0x24))) {
                func_00398780(M2C_FIELD(arg0, s32 *, 0x48C));
                M2C_FIELD(arg0, f32 *, 0x12F4) = 0.0f;
                M2C_FIELD(arg0, s64 *, 0x1378) = (s64) (M2C_FIELD(arg0, s64 *, 0x1378) & ((((((0xFFF7 << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) & ((0xBFFFFFFF << 7) | 0x7F));
                temp_2 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                var_2 = temp_2 - 0xBB9;
                if ((u32) (temp_2 - M2C_FIELD(arg0, s32 *, 0xD70)) < 0xBB9U) {
                    goto block_15;
                }
            }
        } else if (func_003987D0(M2C_FIELD(arg0, s32 *, 0x48C)) == 0) {
            temp_4_2 = M2C_FIELD(arg0, u8 *, 0x46);
            if ((temp_4_2 == D_005623E8) && (func_001F8FA0(temp_4_2) != 1) && (M2C_FIELD(arg0, s64 *, 0x1378) & (0x8000 << 0x24))) {
                func_00398780(M2C_FIELD(arg0, s32 *, 0x48C));
                M2C_FIELD(arg0, f32 *, 0x12F4) = 0.0f;
                M2C_FIELD(arg0, s64 *, 0x1378) = (s64) (M2C_FIELD(arg0, s64 *, 0x1378) & ((((((0xFFF7 << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) & ((0xBFFFFFFF << 7) | 0x7F));
                temp_3 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                var_2 = temp_3 - 0xBB9;
                if ((u32) (temp_3 - M2C_FIELD(arg0, s32 *, 0xD70)) < 0xBB9U) {
block_15:
                    M2C_FIELD(arg0, s32 *, 0xD70) = var_2;
                }
            }
        }
    }
}

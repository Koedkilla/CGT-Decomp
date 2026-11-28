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

s32 func_002F8448(s32, s32);                        /* extern */
extern s32 D_0055F980;

void *func_00304930(void *arg0, void *arg1, s32 (*arg2)(s8)) {
    s32 temp_2_2;
    s32 temp_5;
    s8 temp_4;
    u8 temp_2;
    void *var_2;

    if (((u32) (M2C_FIELD(arg1, u8 *, 0) - 0x63) < 2U) && (temp_2 = M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg0, s32 *, 0) = (s32) temp_2, (temp_2 == 0x63))) {
        temp_4 = M2C_FIELD(arg1, s8 *, 0x4C);
        var_2 = arg1 + 0x60;
        if (temp_4 >= 0) {
            temp_2_2 = arg2(temp_4);
            M2C_FIELD(arg0, s32 *, 0x4C) = temp_2_2;
            if (temp_2_2 != 0) {
                M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
                M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
                M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
                M2C_FIELD(arg0, s128 *, 0x20) = (s128) M2C_FIELD(arg1, s128 *, 0x20);
                M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0x30);
                M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg1, f32 *, 0x34);
                M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 0x38);
                M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg1, f32 *, 0x3C);
                M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0x40);
                M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg1, s32 *, 0x44);
                M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(arg1, s32 *, 0x48);
                temp_5 = M2C_FIELD(arg1, s32 *, 0x50);
                if (temp_5 != 0) {
                    M2C_FIELD(arg0, s32 *, 0x50) = func_002F8448(D_0055F980, temp_5);
                } else {
                    M2C_FIELD(arg0, s32 *, 0x50) = 0;
                }
            }
            goto block_7;
        }
    } else {
block_7:
        var_2 = arg1 + 0x60;
    }
    return var_2;
}

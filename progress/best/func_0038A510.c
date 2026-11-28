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
M2C_UNK func_00389798();                      /* extern */
s32 func_0038A060();  /* extern */
extern M2C_UNK D_00562878;

void func_0038A510(void *arg0) {
    u8 sp0;
    s32 temp_3;
    s32 var_2;
    s64 temp_5;
    u32 var_18;
    void *temp_16;

    var_18 = 0;
    if (((u64) M2C_FIELD(arg0, u64 *, 0x140) >> 1) & 0xFF & 1) {
        sp0 = 0;
loop_2:
        temp_5 = 0x8000 << 0x12;
        temp_16 = arg0 + ((var_18 * 0x30) + 0x80);
        if (M2C_FIELD(temp_16, s64 *, 0x20) & temp_5) {
            temp_3 = var_18 * 8;
            M2C_FIELD(arg0, f32 *, 0x50) = (f32) *(temp_3 + &D_00562878);
            M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD((&D_00562878 + temp_3), f32 *, 4);
            var_2 = var_18 + 1;
            if (M2C_FIELD(temp_16, s64 *, 0x20) & temp_5) {
loop_5:
                if (func_0038A060(arg0, temp_16 + 0x10, temp_16, m2c_sp) != 0) {
                    M2C_FIELD(temp_16, s64 *, 0x20) = (s64) (M2C_FIELD(temp_16, s64 *, 0x20) & ((0xBFFFFFFF * 8) | 7));
                    func_00389798(arg0);
                }
                if (sp0 == 0) {
                    if (!(M2C_FIELD(temp_16, s64 *, 0x20) & (0x8000 << 0x12))) {
                        goto block_9;
                    }
                    goto loop_5;
                }
            } else {
                goto block_10;
            }
        } else {
block_9:
            var_2 = var_18 + 1;
block_10:
            var_18 = var_2 & 0xFF;
            if (var_18 >= 4U) {
                M2C_FIELD(arg0, u64 *, 0x140) = (u64) (((M2C_FIELD(arg0, u64 *, 0x140) & ~4) | 1) & ~2);
            } else {
                goto loop_2;
            }
        }
    }
}

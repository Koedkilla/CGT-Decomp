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
s32 func_004BA1B8();                     /* extern */
M2C_UNK func_004BC4E8(); /* extern */

u32 func_004B9440(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 sp10;
    u32 temp_2;
    u32 temp_3;

    if ((M2C_FIELD(arg0, s32 *, 4) != 0) && (M2C_FIELD(arg0, s32 *, 8) != 1)) {
        if (func_004BA1B8(arg0, arg1) != 0) {
            temp_2 = M2C_FIELD(arg0, u32 *, 0x6248);
            temp_3 = temp_2 + 1;
            sp10 = temp_2;
            M2C_FIELD(arg0, u32 *, 0x6248) = temp_3;
            if (temp_3 >= 0x2711U) {
                M2C_FIELD(arg0, u32 *, 0x6248) = 1U;
            }
            func_004BC4E8(arg0 + 0x4A1C, 0x15, m2c_sp, 0x14);
            return sp10;
        }
        goto block_5;
    }
block_5:
    return 0U;
}

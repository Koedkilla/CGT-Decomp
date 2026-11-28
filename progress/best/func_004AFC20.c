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
s32 func_003E39E0();                  /* extern */
s32 func_003E3EB0();        /* extern */
M2C_UNK func_00545040();                      /* extern */

s32 func_004AFC20(void *arg0, s32 arg1, s32 arg2, s128 *arg3) {
    s128 sp10;
    u32 var_16;
    void *temp_19;

    func_00545040(m2c_sp);
    temp_19 = arg0 + 0x60;
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        if (func_003E3EB0(arg1, arg2, temp_19, m2c_sp) != 0) {
            var_16 = 0;
            if (M2C_FIELD(arg0, u32 *, 0x70) != 0) {
loop_7:
                var_16 += 1;
                if (func_003E39E0(&sp10, temp_19) != 0) {
                    if (var_16 >= (u32) M2C_FIELD(arg0, u32 *, 0x70)) {
                        goto block_9;
                    }
                    goto loop_7;
                }
                goto block_4;
            }
block_9:
            *arg3 = sp10;
            return 1;
        }
        goto block_4;
    }
block_4:
    return 0;
}

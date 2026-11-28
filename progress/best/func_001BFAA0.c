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

s32 func_001BFC90();    /* extern */
s32 func_001C0A40();                 /* extern */
s32 func_001C0F18();                          /* extern */
M2C_UNK func_004BDA78();            /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;

void func_001BFAA0(void *arg0) {
    s32 temp_2;
    s32 var_2;
    u64 temp_4;

    var_2 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) {
        var_2 = 0;
        if (!(M2C_FIELD(arg0, s32 *, 0x248) & 0x8000)) {
            var_2 = 0;
            if (!(M2C_FIELD(arg0, s32 *, 8) & 0x10)) {
                var_2 = 0;
                if (M2C_FIELD(arg0, s32 *, 0x784) != 0) {
                    var_2 = 0;
                    if (M2C_FIELD(arg0, s32 *, 0xECC) == 0) {
                        var_2 = 0;
                        if (M2C_FIELD(arg0, s32 *, 0xED0) == 0) {
                            var_2 = M2C_FIELD(arg0, s32 *, 0x440) != 7;
                        }
                    }
                }
            }
        }
    }
    if ((var_2 != 0) && (M2C_FIELD(arg0, s32 *, 0x720) != 0)) {
        if ((u32) M2C_FIELD(arg0, u32 *, 0xF24) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) {
            if (func_001C0A40(arg0, 1) == 0) {
                temp_4 = M2C_FIELD(arg0, u64 *, 0x1370);
                if (((temp_4 >> 0x26) & 0xFF & 1) == 1) {
                    M2C_FIELD(arg0, u64 *, 0x1370) = (u64) (temp_4 & ((0xBFFFFFFF << 8) | 0xFF));
                    goto block_16;
                }
                goto block_18;
            }
block_16:
            func_004BDA78(0x3F800000, 0x40000000);
            M2C_FIELD(arg0, u32 *, 0xF24) = (u32) (M2C_FIELD(D_0055F988, u32 *, 0x14) + 0x447A0000);
            if (func_001BFC90(arg0, 3, 0, D_0055F988) == 0) {
                goto block_17;
            }
        } else {
block_17:
block_18:
            if ((u32) M2C_FIELD(arg0, u32 *, 0xF20) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) {
                temp_2 = func_001C0F18(arg0);
                if (temp_2 != 0) {
                    func_004BDA78(0x3F000000, 0x3FC00000);
                    M2C_FIELD(arg0, u32 *, 0xF20) = (u32) (M2C_FIELD(D_0055F988, u32 *, 0x14) + 0x447A0000);
                    func_001BFC90(arg0, (temp_2 | 0x300) & 0xFFFF, 0);
                }
            }
        }
    }
}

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
M2C_UNK func_0036F4D0();                            /* extern */
s32 func_00374E90();              /* extern */
s32 func_00374F68();                       /* extern */
M2C_UNK func_00374F78();                   /* extern */
M2C_UNK func_00374FF8(); /* extern */
s32 func_00375388(); /* extern */
M2C_UNK func_004C7374();    /* extern */
extern s32 D_00562358;
extern u16 D_00605C40;
extern M2C_UNK D_00646638;

s32 func_0036EA20(void) {
    s32 sp10;
    s32 sp14;
    s32 sp18;

    if (func_00374F68(&D_00646638) != 1) {
        if (func_00374E90(&D_00646638, 1) != 0) {
            sp10 = 1;
            if (func_00375388(&D_00646638, 0xFFFF, 4, &sp10, 4) == -1) {
                func_00374F78(&D_00646638);
                goto block_4;
            }
            func_004C7374(m2c_sp, 0, 0x10);
            func_00374FF8(&D_00646638, m2c_sp, 2, ((D_00605C40 << 8) & 0xFFFF) | ((u16) D_00605C40 >> 8), 0);
            sp14 = 1;
            if (func_00375388(&D_00646638, 0xFFFF, 0x20, &sp14, 4) == -1) {
                func_0036F4D0();
            }
            sp18 = 1;
            func_00375388(&D_00646638, 0xFFFF, 0x1009, &sp18, 4);
            func_00375388(&D_00646638, 0xFFFF, 0x1006, &D_00562358, 0x10);
            goto block_8;
        }
block_4:
        return 0x80003000;
    }
block_8:
    return 0;
}

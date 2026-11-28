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
s64 func_0028DD88(); /* extern */
s32 func_003E9B38();                        /* extern */
M2C_UNK func_003EE350(); /* extern */
M2C_UNK func_003F3090();           /* extern */
extern s32 D_0055F930;
extern s64 D_00662930;

void func_003F4A78(s32 *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    s64 sp40;
    s64 sp48;
    s64 sp50;
    s64 sp58;
    s64 sp60;
    s64 sp68;
    s64 sp70;
    s64 sp78;
    s64 sp80;
    s64 sp88;
    s64 sp90;
    s64 sp98;
    s64 spA0;
    s64 spA8;
    s64 spB0;
    s64 *spC0;
    M2C_UNK spC4;
    s64 temp_17;
    s64 temp_18;
    s64 temp_19;
    s64 temp_20;
    s64 temp_5;
    s64 temp_8;
    s64 temp_9;

    func_003F3090(&spC0, &spC4);
    sp40 = 0x60;
    sp50 = 5;
    sp58 = 0x30000;
    sp48 = ((*spC0 & 0xFF) << 5) | (((0xCD00 << 0x11) | 0xA000) * 4);
    sp60 = 0;
    sp68 = (func_0028DD88(0x30000, 0x42, 5, 6, 8, 0x60, 0x14, fparg0 * 128.0f, 0x14, 6, 8, 0x47, 0x18, 0x42) << 0x20) | 0x64;
    temp_20 = arg4 * 0x10;
    temp_18 = arg5 * 0x10;
    temp_19 = arg2 * 0x10;
    temp_17 = arg3 * 0x10;
    temp_5 = -1 << 0x20;
    temp_9 = ((u64) (temp_20 << 0x20) >> 0x20) | ((u64) (temp_18 << 0x20) >> 0x10) | temp_5;
    temp_8 = ((u64) (temp_19 << 0x20) >> 0x20) | ((u64) (temp_17 << 0x20) >> 0x10) | temp_5;
    sp70 = func_003E9B38(D_0055F930, 0x4E) | (0x8000 << 0x11);
    sp80 = (arg1 & 0xFF) | (((arg1 >> 8) & 0xFF) << 8) | (((arg1 >> 0x10) & 0xFF) << 0x10) | (0x8000 << 0x10);
    sp90 = temp_19 | (temp_17 << 0x10);
    spA0 = temp_20 | (temp_18 << 0x10);
    sp78 = 0x156;
    sp98 = temp_8;
    spA8 = temp_9;
    spB0 = D_00662930;
    sp88 = 0;
    func_003EE350(arg0, 0xF, m2c_sp, &sp40, temp_8, temp_9, 0x3F, 3, 0, 1, 0x3F, 3, 5, 3, 5, 0x18);
    *arg0 |= 0xE1C;
}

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
s32 func_0012F8E8();                 /* extern */
M2C_UNK func_0016B010();                         /* extern */
s32 func_001713C8(); /* extern */
s32 func_0017D950(); /* extern */
s32 func_00181950(); /* extern */
M2C_UNK func_0019C8DC(); /* extern */

extern M2C_UNK func_003271F0;
extern M2C_UNK func_003789D0;
extern M2C_UNK func_00378B08;
extern M2C_UNK func_00378B18;

s32 func_0012F2A8(void *arg1, s32 arg2, s32 arg3, s32 *arg4) {
    M2C_UNK sp400;
    M2C_UNK sp410;
    M2C_UNK sp420;
    s64 sp430;
    s64 sp438;
    s32 sp440;
    s32 sp444;
    s32 sp448;
    s32 sp44C;
    s32 sp450;
    s32 sp454;
    s32 *sp458;
    s32 temp_2;
    s32 temp_8;

    sp450 = arg2;
    sp454 = arg3;
    sp458 = arg4;
    func_0019C8DC(&sp400, 0, 0x10);
    temp_8 = M2C_FIELD(arg1, s32 *, 0xC);
    temp_2 = func_001713C8(M2C_FIELD(&func_003271F0, s32 *, 0x7C), &func_003789D0 + 0x120, m2c_sp, 6, temp_8, 8, (s64) M2C_FIELD(arg1, s32 *, 0), 0xA, (s64) M2C_FIELD(arg1, s32 *, 4), 0xD, (s64) M2C_FIELD(arg1, s32 *, 8), 0xF, (s64) temp_8, 0x14, 0, 0x12, (s64) &sp400);
    func_0016B010(temp_2);
    func_0019C8DC(&sp410, 0, 0x10);
    func_0019C8DC(&sp420, 0, 0x10);
    func_0016B010(func_00181950(temp_2, &func_00378B08, m2c_sp, 0x16, ((M2C_UNK *)0x00325100), 0xC7, 0x1A, 0x61, 8, 2, 0xA, 2, 0xD, 0x18, 0xF, 0x18, 0x63, 0, 0x5E, 0, 0x1A, 1, 0x43, 1, 0x44, 1, 0x45, 1, 0x46, 1, 0x61, (s64) &sp410, 0x62, (s64) &sp420, 0x65, (s64) ((M2C_UNK *)0x00325100), 0x5C, (s64) ((M2C_UNK *)0x00325100), 0x5D, (s64) ((M2C_UNK *)0x00325100), 0x3B, 0xC, 0x3D, 0xC, 0x3F, 0xC, 0x41, 0xC, 0x66, (s64) (&func_003789D0 + 0x130), 0xC7, 0.1f));
    sp430 = M2C_FIELD(&func_00378B18, s64 *, 8);
    sp438 = M2C_FIELD((&func_00378B18 + 8), s64 *, 8);
    func_0016B010(func_0017D950(temp_2, &func_00378B18 + 0x18, m2c_sp, 0xD, 0x93, 0x3E8, 0x12, 0x9B, 8, 2, 0xA, 2, 0xD, 0x18, 0xF, 0x18, 0x8B, 0x20, 0x8F, 0x20, 0x93, 0x3E8, 0x97, 0, 0x9B, (s64) sp450, 0xA4, 0, 0xB8, 0, 0x11, 0, 0x12, (s64) &sp430));
    sp448 = 0x64;
    sp440 = 0x1A;
    sp44C = 0x20;
    sp444 = 0;
    *sp458 = func_0012F8E8(temp_2, &sp440, sp454);
    return temp_2;
}

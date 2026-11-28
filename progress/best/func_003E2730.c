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

M2C_UNK func_003E2968(void *, s32, s64, s32, s32, s32, s32, s64); /* extern */
extern s64 D_00662610;
extern s64 D_00662780;

void func_003E2730(void *arg0, s32 arg1, s64 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 arg_sp0, u8 arg_sp8, u8 arg_sp10, u8 arg_sp18, u8 arg_sp20, u8 arg_sp28, u8 arg_sp30, u8 arg_sp38, u8 arg_sp40, s32 arg_sp48, s32 arg_sp50) {
    s32 temp_17;
    s64 *temp_7;
    s64 *var_3;
    s64 temp_11;
    s64 temp_13;
    s64 temp_5;
    s64 temp_9;
    void *temp_3;
    void *temp_6;
    void *var_4;

    temp_17 = arg_sp48 * 0xE0;
    temp_3 = arg0 + (temp_17 + 0x80);
    M2C_FIELD(temp_3, s64 *, 8) = 0x4C;
    M2C_FIELD(temp_3, s64 *, 0x18) = 0x40;
    M2C_FIELD(temp_3, s64 *, 0xC8) = 1;
    M2C_FIELD(temp_3, s64 *, 0x28) = 1;
    M2C_FIELD(temp_3, s64 *, 0x68) = 1;
    M2C_FIELD(temp_3, s64 *, 0x88) = 1;
    M2C_FIELD(temp_3, s64 *, 0xA8) = 1;
    M2C_FIELD(temp_3, s64 *, 0xD8) = 5;
    M2C_FIELD(temp_3, s64 *, 0x38) = 5;
    temp_13 = 0xC800 << 0x17;
    M2C_FIELD(temp_3, s64 *, 0x48) = 5;
    M2C_FIELD(temp_3, s64 *, 0x58) = 0;
    M2C_FIELD(temp_3, s64 *, 0x78) = 5;
    M2C_FIELD(temp_3, s64 *, 0x98) = 5;
    M2C_FIELD(temp_3, s64 *, 0xB8) = 5;
    temp_11 = (arg7 & 0xFF) << 0x10;
    M2C_FIELD(temp_3, s64 *, 0x10) = (s64) (arg1 | ((arg3 - 1) << 0x10) | (arg2 << 0x20) | ((arg4 - 1) << 0x30));
    M2C_FIELD(temp_3, s64 *, 0) = (s64) D_00662610;
    M2C_FIELD(temp_3, s64 *, 0x20) = (s64) (arg_sp28 | ((s64) arg_sp30 << 8) | ((s64) arg_sp38 << 0x10) | ((s64) arg_sp40 << 0x18));
    M2C_FIELD(temp_3, s64 *, 0x30) = (s64) (((arg1 + M2C_FIELD(arg0, s32 *, 0x4C)) * 0x10) | (((arg2 + M2C_FIELD(arg0, s32 *, 0x50)) * 0x10) << 0x10) | temp_13);
    temp_9 = (arg5 & 0xFF) | ((arg6 & 0xFF) << 8) | temp_11 | ((s64) arg_sp0 << 0x18);
    temp_5 = arg_sp8 | ((s64) arg_sp10 << 8) | ((s64) arg_sp18 << 0x10) | ((s64) arg_sp20 << 0x18);
    var_4 = temp_3;
    M2C_FIELD(temp_3, s64 *, 0x40) = (s64) (((arg3 + M2C_FIELD(arg0, s32 *, 0x4C)) * 0x10) | (((arg4 + M2C_FIELD(arg0, s32 *, 0x50)) * 0x10) << 0x10) | temp_13);
    temp_7 = arg0 + (temp_17 + 0x870);
    M2C_FIELD(temp_3, s64 *, 0xA0) = temp_9;
    M2C_FIELD(temp_3, s64 *, 0x50) = 0xC;
    temp_6 = var_4 + 0xE0;
    M2C_FIELD(temp_3, s64 *, 0xC0) = temp_5;
    M2C_FIELD(temp_3, s64 *, 0x60) = temp_9;
    M2C_FIELD(temp_3, s64 *, 0x80) = temp_5;
    var_3 = temp_7;
    M2C_FIELD(arg0, s128 *, 0x860) = (s128) M2C_FIELD(arg0, s128 *, 0x70);
    do {
        M2C_FIELD(var_3, s64 *, 0) = M2C_FIELD(var_4, s64 *, 0);
        M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_4, s64 *, 8);
        M2C_FIELD(var_3, s64 *, 0x10) = (s64) M2C_FIELD(var_4, s64 *, 0x10);
        M2C_FIELD(var_3, s64 *, 0x18) = (s64) M2C_FIELD(var_4, s64 *, 0x18);
        var_4 += 0x20;
        var_3 += 0x20;
    } while (var_4 != temp_6);
    *temp_7 = D_00662780;
    if (arg_sp50 != 0) {
        func_003E2968(arg0, arg1, arg2, arg3, arg4, arg_sp48, arg_sp50, temp_11);
    }
}

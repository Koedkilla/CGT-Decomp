/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_002B0F20(u32);                             /* extern */
M2C_UNK func_002B0FC8(s32, u32);                    /* extern */
M2C_UNK func_002B0FD0(s32, M2C_UNK);                /* extern */
s32 func_002C8DD8(s32, s32, s32, s32, u32 *, s32, s32); /* extern */
s32 func_002C8EF0(s32, s32, s32, M2C_UNK *, M2C_UNK, s32, s32); /* extern */
extern u32 D_0055D1B8;
extern u32 D_0055D1BC;
extern u32 D_0055E010;
extern u32 D_0055E014;
extern u32 D_0055E018;
extern u32 D_0055E01C;
extern u32 D_0055E020;
extern u32 D_0055E024;
extern u32 D_0055E028;
extern u32 D_0055E02C;
extern s32 D_0055E030;
extern u32 D_0055E03C;
extern M2C_UNK D_0055E0B0;
extern u32 D_0055EB38;
extern u32 D_0055EB3C;
extern u32 D_0055EB40;
extern u32 D_0055EB44;

s32 func_002BA758(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_16_4;
    s32 temp_2;
    s32 var_16;
    s32 var_2;
    u32 temp_17;
    u32 temp_17_2;
    u32 temp_17_3;
    u32 temp_17_4;

    if (arg1 != 1) {
        return 0x14;
    }
    temp_2 = *arg0;
    switch (temp_2) {
    case 1:
        return func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055E010, arg3, arg4);
    case 2:
        return func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055E014, arg3, arg4);
    case 3:
        return func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055E018, arg3, arg4);
    case 5:
        return func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055E01C, arg3, arg4);
    case 6:
        return func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055E020, arg3, arg4);
    case 7:
        return func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055E024, arg3, arg4);
    case 8:
        return func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055D1B8, arg3, arg4);
    case 9:
        var_16 = func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055E028, arg3, arg4);
        if (D_0055E028 != 0) {
            var_2 = var_16;
            if (D_0055E030 == 0) {
                D_0055E030 = func_002B0F20(D_0055E02C);
                goto block_37;
            }
            /* Duplicate return node #41. Try simplifying control flow for better match */
            return var_2;
        }
        var_2 = var_16;
        if (D_0055E030 != 0) {
            func_002B0FD0(D_0055E030, 1);
            D_0055E030 = 0;
block_37:
            return var_16;
        }
        return var_2;
    case 10:
        temp_17 = D_0055EB38;
        temp_16 = func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055EB38, arg3, arg4);
        if (((s32) D_0055EB38 >= (s32) D_0055EB3C) || ((s32) D_0055EB38 < 0) || ((s32) D_0055EB38 > 0xFFFF) || (var_2 = temp_16, (((s32) D_0055EB38 < 0x400) != 0))) {
            D_0055EB38 = temp_17;
            return 0x16;
        }
        /* Duplicate return node #41. Try simplifying control flow for better match */
        return var_2;
    case 11:
        temp_17_2 = D_0055EB3C;
        temp_16_2 = func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055EB3C, arg3, arg4);
        if (((s32) D_0055EB38 >= (s32) D_0055EB3C) || ((s32) D_0055EB3C < 0) || ((s32) D_0055EB3C > 0xFFFF) || (var_2 = temp_16_2, (((s32) D_0055EB3C < 0x400) != 0))) {
            D_0055EB3C = temp_17_2;
            return 0x16;
        }
        /* Duplicate return node #41. Try simplifying control flow for better match */
        return var_2;
    case 12:
        var_16 = func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055E02C, arg3, arg4);
        if (D_0055E030 != 0) {
            func_002B0FC8(D_0055E030, D_0055E02C);
            return var_16;
        }
        goto block_37;
    case 14:
        return func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055D1BC, arg3, arg4);
    case 16:
        temp_17_3 = D_0055EB40;
        temp_16_3 = func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055EB40, arg3, arg4);
        if (((s32) D_0055EB40 >= (s32) D_0055EB44) || ((s32) D_0055EB40 >= 0x400) || (var_2 = temp_16_3, (((s32) D_0055EB40 < 0x258) != 0))) {
            D_0055EB40 = temp_17_3;
            return 0x16;
        }
        /* Duplicate return node #41. Try simplifying control flow for better match */
        return var_2;
    case 17:
        temp_17_4 = D_0055EB44;
        temp_16_4 = func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055EB44, arg3, arg4);
        if (((s32) D_0055EB40 >= (s32) D_0055EB44) || ((s32) D_0055EB44 >= 0x400) || (var_2 = temp_16_4, (((s32) D_0055EB44 < 0x258) != 0))) {
            D_0055EB44 = temp_17_4;
            return 0x16;
        }
        /* Duplicate return node #41. Try simplifying control flow for better match */
        return var_2;
    case 18:
        return func_002C8DD8(arg2, arg3, arg4, arg5, &D_0055E03C, arg3, arg4);
    case 19:
        return func_002C8EF0(arg2, arg3, arg4, &D_0055E0B0, 0xE8, arg3, arg4);
    default:
        var_2 = 0x5F;
        /* Duplicate return node #41. Try simplifying control flow for better match */
        return var_2;
    }
}

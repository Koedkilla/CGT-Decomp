/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_0032F5A0(s32, s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
f32 func_003FF950(s32, s32, s32, s32);              /* extern */
f32 func_003FFCD8(s32, s32);                        /* extern */
M2C_UNK func_00400F78(s32, s32, s32, s32, M2C_UNK); /* extern */
extern s32 D_00552088;

void func_00332C90(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg2) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    f32 sp30;
    s32 sp34;
    f32 temp_ret;
    s32 temp_16;
    s32 temp_17;
    s32 temp_19;
    s32 temp_19_2;
    s32 temp_20;
    s32 temp_21;
    s32 temp_7;
    s32 temp_8;
    s32 temp_9;

    temp_9 = arg5 & 0xFF;
    temp_7 = arg3 & 0xFF;
    temp_8 = arg4 & 0xFF;
    temp_19 = M2C_ERROR(/* Read from unset register $f0 */);
    temp_21 = arg2 & 0xFF;
    sp28 = temp_9;
    sp20 = temp_7;
    sp24 = temp_8;
    temp_ret = func_003FF950(D_00552088, temp_7, temp_8, temp_9);
    sp30 = temp_ret;
    sp2C = M2C_BITWISE(s32, temp_ret);
    sp34 = temp_19 - 0x10;
    temp_16 = (sp28 * 0x808081) & 0xFF000000;
    temp_20 = M2C_BITWISE(s32, sp30) + 1;
    temp_19_2 = temp_19 - 0xF;
    temp_17 = sp34 + M2C_BITWISE(s32, func_003FFCD8(D_00552088, temp_16 | 0x10101));
    func_00400F78(D_00552088, arg1, M2C_BITWISE(s32, sp30) + 0x15, temp_17 + 1, 1);
    func_003FFCD8(D_00552088, temp_21 | (sp20 << 8) | (sp24 << 0x10) | temp_16);
    func_00400F78(D_00552088, arg1, M2C_BITWISE(s32, sp30) + 0x14, temp_17, 1);
    func_003FFCD8(D_00552088, sp2C);
    func_0032F5A0(arg0, temp_20, temp_19_2, 1, 0x10, 1, 1, 1, sp28, 1, 0);
    func_0032F5A0(arg0, temp_20, temp_19_2, 0x10, 1, 1, 1, 1, sp28, 1, 0);
    func_0032F5A0(arg0, M2C_BITWISE(s32, sp30), sp34, 1, 0x10, temp_21, sp20, sp24, sp28, 1, 0);
    func_0032F5A0(arg0, M2C_BITWISE(s32, sp30), sp34, 0x10, 1, temp_21, sp20, sp24, sp28, 1, 0);
}

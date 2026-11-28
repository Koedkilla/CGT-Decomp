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

M2C_UNK func_0036B2B8(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_004F1798(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern s32 D_006457C4;
extern s32 D_006457C8;
extern M2C_UNK D_00645800;
extern s32 D_00646400;
extern s32 D_00646404;
extern s32 D_00646408;

s32 func_0036BAA8(s32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    s32 var_18;
    s32 var_22;
    s32 var_2;
    u32 var_19;
    u32 var_20;

    var_19 = arg3;
    var_20 = arg2;
    var_22 = 0;
    if (D_00646400 != 0) {
        var_18 = (s32) ((((func_004F1798(1, 0x8100, 0) & 0xFFFFFF) - D_006457C4) - D_00646408) + D_006457C8) % (s32) D_006457C8;
    } else {
        var_18 = D_006457C8 - D_00646404;
    }
    var_2 = 0;
    if (var_19 >= 0x200U) {
loop_4:
        var_2 = var_22;
        if (var_18 >= 0x400) {
            var_19 -= 0x200;
            var_18 -= 0x400;
            func_0036B2B8(D_006457C4 + D_00646408, arg0 + var_20, 0x200, 0);
            var_22 += 0x200;
            var_20 = (u32) (var_20 + 0x200) % arg1;
            func_0036B2B8(D_006457C4 + D_00646408 + 0x200, &D_00645800, 0x200, 0);
            D_00646404 += 0x400;
            D_00646408 = (s32) (D_00646408 + 0x400) % (s32) D_006457C8;
            if (var_19 < 0x200U) {
                var_2 = var_22;
            } else {
                goto loop_4;
            }
        }
    }
    return var_2;
}

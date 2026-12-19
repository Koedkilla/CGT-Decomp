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

M2C_UNK func_004CCDC8(void *, s32, s64 *);          /* extern */
extern void *D_0057B76C;

void func_004C8D88(s32 arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7, f32 fparg0, f32 fparg2, f32 fparg4, f32 fparg6) {
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    f32 sp54;
    s64 sp58;
    s64 sp60;
    s64 sp68;
    s64 sp70;
    s64 sp78;
    s64 sp80;
    s64 sp88;

    sp58 = arg1;
    sp60 = arg2;
    sp68 = arg3;
    sp70 = arg4;
    sp78 = arg5;
    sp80 = arg6;
    sp88 = arg7;
    sp48 = fparg0;
    sp4C = fparg2;
    sp50 = fparg4;
    sp54 = fparg6;
    M2C_FIELD(M2C_FIELD(D_0057B76C, void **, 8), void **, 0x54) = (void *) D_0057B76C;
    func_004CCDC8(M2C_FIELD(D_0057B76C, void **, 8), arg0, &sp58);
}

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

M2C_UNK func_0026C190(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_00320F50(s32, s32);                        /* extern */
M2C_UNK func_004C5A58(M2C_UNK *, s32, s64 *);       /* extern */
extern s32 D_005520AC;
extern M2C_UNK D_0062C488;

void func_00199490(s32 arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7, f32 fparg0, f32 fparg2, f32 fparg4, f32 fparg6) {
    f32 sp58;
    f32 sp5C;
    f32 sp60;
    f32 sp64;
    s64 sp68;
    s64 sp70;
    s64 sp78;
    s64 sp80;
    s64 sp88;
    s64 sp90;
    s64 sp98;
    s32 temp_2;

    sp68 = arg1;
    sp70 = arg2;
    sp78 = arg3;
    sp80 = arg4;
    sp88 = arg5;
    sp90 = arg6;
    sp98 = arg7;
    sp58 = fparg0;
    sp5C = fparg2;
    sp60 = fparg4;
    sp64 = fparg6;
    temp_2 = func_00320F50(D_005520AC, arg0);
    if (temp_2 != 0) {
        func_004C5A58(&D_0062C488, temp_2, &sp68);
        func_0026C190(&D_0062C488, 0, 0, 1, 1);
    }
}

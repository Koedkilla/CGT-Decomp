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

s32 func_004C7960(M2C_UNK *);                       /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
M2C_UNK func_004D7A90(M2C_UNK *, M2C_UNK, s32, s64 *); /* extern */
M2C_UNK func_004D7B10(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_004DA610(s32, M2C_UNK *, s32);         /* extern */
extern s32 D_0055E76C;
extern s32 D_0055E770;
extern s32 D_0055E774;
extern M2C_UNK D_005FC050;
extern M2C_UNK D_00634B80;

void func_002A0890(s32 arg0, s32 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7) {
    s64 sp90;
    s64 sp98;
    s64 spA0;
    s64 spA8;
    s64 spB0;
    s64 spB8;
    s32 temp_16;

    sp90 = arg2;
    sp98 = arg3;
    spA0 = arg4;
    spA8 = arg5;
    spB0 = arg6;
    spB8 = arg7;
    if (D_0055E774 >= arg0) {
        func_004D7A90(&D_00634B80, 0x100, arg1, &sp90);
        if (D_0055E76C >= 0) {
            temp_16 = func_004C7960(&D_00634B80);
            func_004D5320(D_0055E770);
            func_004DA610(D_0055E76C, &D_00634B80, temp_16);
            func_004D5300(D_0055E770);
        } else {
            func_004D7B10(&D_005FC050, &D_00634B80);
        }
    }
}

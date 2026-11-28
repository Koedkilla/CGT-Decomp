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

s32 func_00540FD8();                                /* extern */
s32 func_00541088();                                /* extern */
s32 func_005410E0();                                /* extern */
s32 func_00541138();                                /* extern */
s32 func_005411F8();                                /* extern */
s32 func_005412A0();                                /* extern */
s32 func_00541300();                                /* extern */
s32 func_00541358();                                /* extern */
s32 func_005413B0();                                /* extern */
extern s32 D_00556210;
extern s32 D_00556214;
extern s32 D_00556218;
extern s32 D_006323A0;
extern s32 D_006323A4;

s32 func_00252740(u32 arg0) {
    s32 var_3;

    var_3 = 0;
    switch (arg0) {                                 /* irregular */
    case 0xD03388ED:
    case 0xEADC05F4:
    case 0xBA25DDFA:
    case 0x86FB0022:
    case 0x834B84ED:
    case 0x60B74732:
    case 0x6632F9DF:
    case 0x29424A7C:
    case 0x3E666F11:
        var_3 = func_00540FD8();
        break;
    case 0x912CD974:
        var_3 = func_00541088();
        D_00556210 = var_3;
        break;
    case 0x66BAFAA4:
        var_3 = func_005410E0();
        break;
    case 0x77948673:
        var_3 = func_00541138();
        D_006323A0 = var_3;
        break;
    case 0x83371052:
        var_3 = func_005411F8();
        D_006323A4 = var_3;
        break;
    case 0xEEEB31A3:
        var_3 = func_005412A0();
        D_00556218 = var_3;
        break;
    case 0xA2F72515:
        var_3 = func_00541300();
        break;
    case 0x614827FA:
        var_3 = func_00541358();
        break;
    case 0x234C873:
        var_3 = func_005413B0();
        D_00556214 = var_3;
        break;
    }
    return var_3;
}

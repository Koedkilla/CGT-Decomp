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

M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
M2C_UNK func_004F8198(M2C_UNK *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK, s32 *, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 D_0057E120;
extern M2C_UNK D_0080AFC0;
extern s32 D_0080B000;

s32 func_004F8300(s32 arg0) {
    func_004D5320(D_0057E120);
    D_0080B000 = arg0;
    func_004F8198(&D_0080AFC0, 1, 0, &D_0080B000, 0x10, &D_0080B000, 0x10, 0, 0);
    func_004D5300(D_0057E120);
    return 0;
}

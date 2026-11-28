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

s32 func_004D51D0();                                /* extern */
M2C_UNK func_004D8E00(M2C_UNK *, s32);              /* extern */
M2C_UNK func_004D8E98(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_004D92B0(M2C_UNK *);                   /* extern */
extern M2C_UNK D_007FEF00;
extern M2C_UNK D_00809E30;
extern M2C_UNK D_00809E48;
extern M2C_UNK func_004F1FF8;

s32 func_004F2168(void) {
    func_004D8E00(&D_00809E30, func_004D51D0());
    func_004D8E98(&D_00809E48, 0x80000F81, &func_004F1FF8, &D_007FEF00, 0, 0, &D_00809E30);
    func_004D92B0(&D_00809E30);
    return 0;
}

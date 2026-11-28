/* machine draft (m2c), tried by autopilot */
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
extern M2C_UNK D_0080A740;
extern M2C_UNK D_0080AF40;
extern M2C_UNK D_0080AF58;
extern M2C_UNK func_004F72F8;

s32 func_004F79C0(void) {
    func_004D8E00(&D_0080AF40, func_004D51D0());
    func_004D8E98(&D_0080AF58, 0x80000F80, &func_004F72F8, &D_0080A740, 0, 0, &D_0080AF40);
    func_004D92B0(&D_0080AF40);
    return 0;
}

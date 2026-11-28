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

s32 func_001A54D0();                                /* extern */
M2C_UNK func_001A8968(M2C_UNK);                     /* extern */
M2C_UNK func_001A9530(M2C_UNK *, s32);              /* extern */
M2C_UNK func_001A95C8(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_001A99E0(M2C_UNK *);                   /* extern */
extern M2C_UNK D_F48B80;
extern M2C_UNK D_F48BC0;
extern M2C_UNK D_F48BD8;
extern M2C_UNK func_00122660;

void func_001225F0(void) {
    func_001A8968(0);
    func_001A9530(&D_F48BC0, func_001A54D0());
    func_001A95C8(&D_F48BD8, 0x80000704, &func_00122660, &D_F48B80, 0, 0, &D_F48BC0);
    func_001A99E0(&D_F48BC0);
}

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

M2C_UNK func_0035B038(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0035B0D8(void *, f32);                 /* extern */
M2C_UNK func_0035B3A8(void *, M2C_UNK *);           /* extern */
M2C_UNK func_0035B3D8(void *, M2C_UNK *);           /* extern */
M2C_UNK func_0035B430(void *, M2C_UNK *);           /* extern */
M2C_UNK func_0035B4F8(void *, s32);                 /* extern */
M2C_UNK func_0035C6A8(M2C_UNK);                     /* extern */
extern M2C_UNK D_00643DC0;
extern M2C_UNK D_00643DD0;
extern M2C_UNK D_00643DE0;

void func_0035C6D8(void *arg0, s32 arg1, f32 fparg0) {
    func_0035C6A8(0);
    func_0035B0D8(arg0, fparg0);
    func_0035B038(arg0, 0x3E4CCCCD, 0x3E4CCCCD);
    func_0035B3A8(arg0, &D_00643DC0);
    func_0035B3D8(arg0, &D_00643DD0);
    func_0035B430(arg0, &D_00643DE0);
    func_0035B4F8(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (M2C_FIELD(arg0, s32 *, 0xE0) & 0xFFFFFFFB);
}

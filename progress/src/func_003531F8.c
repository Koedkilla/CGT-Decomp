/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00352AC0(s32);                         /* extern */
s32 func_00352F90(s32);                             /* extern */
M2C_UNK func_004C5F08(M2C_UNK *);                   /* extern */
s32 func_004C63D8(M2C_UNK);                         /* extern */
extern s32 D_0056240C;
extern M2C_UNK D_00604A48;

s32 func_003531F8(s32 arg0) {
    if (((D_0056240C & 3) || (func_004C63D8(0x72) == 1)) && (func_00352F90(arg0) != 0)) {
        func_00352AC0(arg0);
        return 1;
    }
    func_004C5F08(&D_00604A48);
    return 0;
}

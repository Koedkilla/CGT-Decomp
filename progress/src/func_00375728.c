/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00379180(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_004C7848(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_006066E8;
extern M2C_UNK D_00646A00;

M2C_UNK *func_00375728(s32 arg0) {
    func_004C7848(&D_00646A00, arg0);
    func_00379180(&D_00646A00, &D_006066E8);
    return &D_00646A00;
}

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

M2C_UNK func_00379180(s32, M2C_UNK *);              /* extern */
M2C_UNK func_004C9058(s32, M2C_UNK *, s32);         /* extern */
extern M2C_UNK D_006044E0;
extern M2C_UNK D_006044E8;

void func_00347CF8(s32 arg0, s32 arg1) {
    s32 temp_16;

    temp_16 = arg0 + 0x20;
    func_004C9058(temp_16, &D_006044E0, arg1);
    func_00379180(temp_16, &D_006044E8);
}

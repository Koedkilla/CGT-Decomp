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

s32 func_0028DE50();                                /* extern */
M2C_UNK func_0049D180(s32, M2C_UNK *, s32);         /* extern */
M2C_UNK func_0049D388(s32);                         /* extern */
s32 func_004C7960(M2C_UNK *);                       /* extern */
M2C_UNK func_004C9058(M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK D_00616008;
extern M2C_UNK D_007DE2E0;

void func_0049D500(s32 arg0, s32 arg1) {
    func_004C9058(&D_007DE2E0, &D_00616008, arg1, func_0028DE50());
    func_0049D388(arg0);
    func_0049D180(arg0, &D_007DE2E0, func_004C7960(&D_007DE2E0));
}

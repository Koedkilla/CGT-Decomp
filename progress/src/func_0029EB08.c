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

M2C_UNK func_002998B8();                            /* extern */
M2C_UNK func_004D52F0(s32);                         /* extern */
extern s32 D_00634AC8;
extern s32 D_00634ACC;

void func_0029EB08(void) {
    func_002998B8();
    if (D_00634ACC != 0) {
        func_004D52F0(D_00634AC8);
        D_00634ACC = 0;
    }
}

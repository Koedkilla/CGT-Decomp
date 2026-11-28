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

M2C_UNK func_00379180(void *, M2C_UNK *);           /* extern */
M2C_UNK func_004C742C(void *, s32, s8, s8, M2C_UNK *); /* extern */
extern M2C_UNK D_0060BD68;
extern M2C_UNK D_0060BD78;

s32 func_00405860(s32 arg0, void *arg1) {
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($a4) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($a4) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($s0) */);
    M2C_FIELD(arg1, s8 *, 8) = (s8) M2C_FIELD(&D_0060BD68, s8 *, 8);
    M2C_FIELD(arg1, s8 *, 9) = (s8) M2C_FIELD(&D_0060BD68, s8 *, 9);
    func_004C742C(arg1, arg0, M2C_FIELD(&D_0060BD68, s8 *, 8), M2C_FIELD(&D_0060BD68, s8 *, 9), &D_0060BD68);
    func_00379180(arg1, &D_0060BD78);
    return 2;
}

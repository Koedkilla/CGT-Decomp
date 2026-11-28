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

M2C_UNK func_00350EA8(s32 *);                       /* extern */
M2C_UNK func_003513F8(s32 *, M2C_UNK, f32, f32);    /* extern */
M2C_UNK func_003E64D8(s32, s32);                    /* extern */
M2C_UNK func_003E6698(s32, s32, M2C_UNK, f32, f32, M2C_UNK); /* extern */
extern s32 D_0063CC8C;

void func_002FD978(void *arg0, void *arg1) {
    s32 temp_16;

    func_00350EA8(M2C_FIELD(arg0, s32 **, 0xAC));
    temp_16 = (0x437F0000 & 0xFF) | ((0x437F0000 & 0xFF) << 8) | ((0x437F0000 & 0xFF) << 0x10) | 0x80000000;
    func_003513F8(M2C_FIELD(arg0, s32 **, 0xAC), 0x80000000, M2C_FIELD(arg1, f32 *, 0x5C), M2C_FIELD(arg1, f32 *, 0x60));
    func_003E6698(M2C_FIELD(arg0, s32 *, 0), temp_16, 1, M2C_FIELD(arg1, f32 *, 0x5C), M2C_FIELD(arg1, f32 *, 0x60), 0x3F800000);
    D_0063CC8C = -2;
    *M2C_FIELD(arg0, s32 **, 0xAC) = temp_16;
    func_003E64D8(M2C_FIELD(arg0, s32 *, 0), temp_16);
}

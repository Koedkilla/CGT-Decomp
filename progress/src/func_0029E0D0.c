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

extern u32 D_00634AB4;
extern u32 D_00634AB8;
extern s32 D_00634AC0;
extern s32 D_00634AD4;
extern s32 D_00634AD8;
extern s32 D_00634ADC;
extern u32 D_00634AE4;

u32 func_0029E0D0(s32 arg0) {
    u32 temp_10;
    u32 temp_3;
    u32 temp_8;

    temp_10 = D_00634AB8;
    temp_8 = temp_10 + (arg0 << D_00634AC0);
    if ((u32) D_00634AB4 < temp_8) {
        return 0U;
    }
    D_00634AB8 = temp_8;
    temp_3 = ((u32) (temp_8 + D_00634AD4) >> D_00634AC0) - D_00634AD8;
    D_00634ADC = temp_3 - 1;
    return (temp_3 < (u32) D_00634AE4) ? temp_10 : 0U;
}

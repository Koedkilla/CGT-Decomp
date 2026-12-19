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

extern s32 D_0055F4FC;
extern s32 D_0055F500;
extern s32 D_0055F504;
extern s32 D_0055F508;
extern s32 D_0055F50C;
extern s32 D_0055F510;
extern s32 D_0055F514;
extern s32 D_0055F518;

void func_002E2178(void *arg0) {
    D_0055F4FC = 0;
    D_0055F500 = 0;
    D_0055F504 = 0;
    D_0055F508 = 0;
    D_0055F50C = 0;
    D_0055F510 = 0;
    D_0055F514 = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    D_0055F518 = 0;
}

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

extern s8 D_00569118;
extern s8 D_00569128;
extern s8 D_00569138;
extern s8 D_00569148;
extern s8 D_00569158;
extern s32 D_00569168;

void func_004371A8(void) {
    D_00569168 = 1;
    D_00569118 = 0x47;
    D_00569128 = 0x49;
    D_00569138 = 0x50;
    D_00569148 = 0x67;
    D_00569158 = 0x5C;
}

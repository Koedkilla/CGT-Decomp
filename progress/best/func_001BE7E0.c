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

extern s32 D_0062DA08;
extern s32 D_0062DA0C;
extern s32 D_0062DA10;
extern s32 D_0062DA14;
extern s32 D_0062DA18;
extern s32 D_0062DA1C;
extern s32 D_0062DA20;
extern s32 D_0062DA24;
extern s32 D_0062ED70;
extern s32 D_0062ED74;
extern s32 D_0062ED78;
extern s32 D_0062ED7C;
extern s32 D_0062ED80;
extern s32 D_0062ED84;
extern s32 D_0062ED88;
extern s32 D_0062ED90;

void func_001BE7E0(void) {
    D_0062ED88 = 0;
    D_0062ED90 = 0;
    D_0062DA08 = 0;
    D_0062DA10 = 0;
    D_0062DA0C = 0;
    D_0062DA14 = 0;
    D_0062DA18 = 0;
    D_0062DA1C = 0;
    D_0062DA20 = 0;
    D_0062DA24 = 0;
    D_0062ED70 = 0;
    D_0062ED74 = 0;
    D_0062ED78 = 0;
    D_0062ED7C = 0;
    D_0062ED80 = 0;
    D_0062ED84 = 0;
}

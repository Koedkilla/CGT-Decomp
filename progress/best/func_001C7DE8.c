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

extern s32 D_00553CC0;
extern s32 D_00553CC4;
extern s32 D_00553CC8;
extern s32 D_00553CCC;
extern f32 D_00553CD0;
extern f32 D_00553CD4;
extern s32 D_00553CD8;
extern s32 D_00553CDC;
extern f32 D_00553CE0;
extern f32 D_00553CE4;

void func_001C7DE8(void) {
    D_00553CE4 = 26.0f;
    D_00553CC0 = 1;
    D_00553CD0 = 0.5f;
    D_00553CD4 = 100.0f;
    D_00553CE0 = 26.0f;
    D_00553CD8 = 0;
    D_00553CC4 = 0;
    D_00553CC8 = 1;
    D_00553CDC = 0;
    D_00553CCC = 0;
}

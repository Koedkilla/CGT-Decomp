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

extern s32 D_00637078;
extern s32 D_006370A0;
extern s32 D_007A6268;
extern s32 D_007A6290;
extern s32 D_007F3D28;
extern s32 D_007F3D50;

void func_002E4160(s32 arg1) {
    D_00637078 = arg1;
    D_007F3D50 = arg1;
    D_006370A0 = arg1;
    D_007A6268 = arg1;
    D_007A6290 = arg1;
    D_007F3D28 = arg1;
}

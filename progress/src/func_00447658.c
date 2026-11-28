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

s32 func_00296B10(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0042AEF0();                            /* extern */
M2C_UNK func_004474C0(void *);                      /* extern */
extern s32 D_007A73C0;

void func_00447658(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (D_007A73C0 == 1) {
        func_0042AEF0();
        M2C_FIELD(arg0, s32 *, 0) = arg2;
        M2C_FIELD(arg0, s32 *, 4) = arg1;
        M2C_FIELD(arg0, s32 *, 0x40) = arg3;
        M2C_FIELD(arg0, s32 *, 0x44) = arg4;
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = func_00296B10(2, 2, 0x11);
        func_004474C0(arg0 + 0x14);
        func_004474C0(arg0 + 8);
    }
}

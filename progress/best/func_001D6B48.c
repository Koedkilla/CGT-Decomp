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

f32 func_0022EB28(void *);                          /* extern */
M2C_UNK func_0032DDD8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0032DE00(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0032FC98(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00481A20(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK D_0055F9B8;

void func_001D6B48(void *arg0, s32 arg1, f32 fparg0) {
    f32 temp_f20;
    s32 temp_16;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x480);
    M2C_FIELD(arg0, f32 *, 0xE68) = (f32) (M2C_FIELD(arg0, f32 *, 0xE68) + fparg0);
    if ((temp_3 != NULL) && (arg1 == 1)) {
        func_0032FC98(*((M2C_FIELD(temp_3, s32 *, 0x4DC) * 4) + &D_0055F9B8), 0x3E8, 0xFF, 0xFF, 0, 0, 1);
        func_0032DDD8(*((M2C_FIELD(M2C_FIELD(arg0, void **, 0x480), s32 *, 0x4DC) * 4) + &D_0055F9B8), 1, 1);
        M2C_FIELD(*((M2C_FIELD(M2C_FIELD(arg0, void **, 0x480), s32 *, 0x4DC) * 4) + &D_0055F9B8), s32 *, 0x40) = 0;
        func_0032DE00(*((M2C_FIELD(M2C_FIELD(arg0, void **, 0x480), s32 *, 0x4DC) * 4) + &D_0055F9B8), 0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000);
    }
    temp_f20 = M2C_FIELD(arg0, f32 *, 0xE68) + M2C_FIELD(arg0, f32 *, 0x180);
    if (func_0022EB28(arg0) < temp_f20) {
        M2C_FIELD(arg0, f32 *, 0xE68) = (f32) (func_0022EB28(arg0) - M2C_FIELD(arg0, f32 *, 0x180));
    }
    temp_16 = M2C_FIELD(arg0, s32 *, 0x1060);
    if (temp_16 != 0) {
        func_00481A20(temp_16, 0x8A, 0x3E4CCCCD);
        func_00481A20(temp_16, 0x8B, 0x3E4CCCCD);
    }
}

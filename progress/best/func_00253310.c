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

void *func_003C1AB0(s32, M2C_UNK, M2C_UNK);         /* extern */

s32 func_00253310(void *arg0, s32 arg1) {
    s32 temp_16;
    void *temp_2;
    void *temp_3;

    if (arg1 == 0x1E) {
        temp_16 = arg0 + 0x40;
        M2C_FIELD(arg0, void **, 0x58) = func_003C1AB0(temp_16, 0x42618949, 0);
        temp_2 = func_003C1AB0(temp_16, 0x040FF781, 0);
        M2C_FIELD(arg0, void **, 0x5C) = temp_2;
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_3 = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(temp_2, f32 *, 0x28);
        M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(temp_3, f32 *, 0x28) + M2C_FIELD(temp_3, f32 *, 0x30));
        M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(temp_2, f32 *, 0x24);
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (M2C_FIELD(temp_3, f32 *, 0x24) + M2C_FIELD(temp_3, f32 *, 0x2C));
        return 1;
    }
    if (arg1 == 0x1D) {
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
    return 0;
}

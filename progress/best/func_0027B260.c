/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK, s32, void *); /* extern */
extern void *D_0055F930;
extern M2C_UNK D_00629050;
extern s32 D_006335A0;

void func_0027B260(void) {
    s32 temp_7;

    temp_7 = M2C_FIELD(D_0055F930, s32 *, 0x2D8);
    M2C_FIELD(&D_00629050, s32 *, 0x18) = temp_7;
    M2C_FIELD(&D_00629050, s32 *, 0x1C) = (s32) M2C_FIELD(D_0055F930, s32 *, 0x2DC);
    func_003BC678(D_006335A0, 0x215067A4, 4, temp_7, D_0055F930);
}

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

M2C_UNK func_003E6A70(s32, M2C_UNK);                /* extern */
M2C_UNK func_003E9FD8(void *, s32, s32, s32, f32, f32); /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 D_0056405C;
extern s32 D_00564060;

void func_003E9ED8(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1) {
    func_003E6A70(D_0056405C, 0);
    M2C_FIELD(arg0, s32 *, 0x2F8) = (s32) D_00564060;
    M2C_FIELD(arg0, s32 *, 0x2FC) = (s32) D_00564060;
    if (M2C_FIELD(arg0, s32 *, 0x1CC) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 0xF, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C8) != 1) {
        M2C_FIELD(arg0, s32 *, 0x1C8) = 1;
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 0xE, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1A4) != 1) {
        M2C_FIELD(arg0, s32 *, 0x1A4) = 1;
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 5, 1);
    }
    func_003E9FD8(arg0, arg1, arg2, arg3, fparg0, fparg1);
}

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

M2C_UNK func_0036B2B8(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_004DB688(s32);                             /* extern */
extern s32 D_006457C0;
extern s32 D_006457C4;
extern s32 D_006457C8;
extern M2C_UNK D_00645800;
extern s32 D_00646400;
extern s32 D_00646404;
extern s32 D_00646408;
extern s32 D_0064640C;
extern s32 D_00646410;
extern s32 D_00646414;

void func_0036AA20(s32 arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_3;

    D_00646410 = arg1;
    D_00646414 = arg0;
    switch (arg0) {                                 /* irregular */
    case 1:
        D_006457C8 = 0x6000;
        break;
    case 2:
        D_006457C8 = 0x400;
        break;
    case 3:
        D_006457C8 = 0xC000;
        break;
    default:
        D_006457C8 = 0;
        break;
    }
    temp_3 = D_00646414;
    if (D_006457C8 != 0) {
        D_006457C4 = func_004DB688(D_006457C8);
    }
    if (temp_3 == 3) {
        temp_2 = func_004DB688(0x800);
        D_006457C0 = temp_2;
        func_0036B2B8(temp_2, &D_00645800, 0x800, 0);
    }
    D_00646400 = 0;
    D_00646404 = 0;
    D_00646408 = 0;
    D_0064640C = 0;
}

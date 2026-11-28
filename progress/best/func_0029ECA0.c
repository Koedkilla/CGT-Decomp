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

M2C_UNK func_0029E068(M2C_UNK *, M2C_UNK **, M2C_UNK, s32 *); /* extern */
M2C_UNK func_0029E7E8(s32, M2C_UNK **, M2C_UNK, s32 *); /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
extern M2C_UNK D_005FBF38;
extern M2C_UNK D_005FBF88;
extern s32 D_00634AC8;
extern s32 D_00634AD0;
extern M2C_UNK *D_00634B1C;
extern s32 D_00634B28;

void func_0029ECA0(s32 arg0) {
    s32 temp_4;

    func_004D5320(D_00634AC8);
    temp_4 = D_00634AD0 + 1;
    D_00634B28 += 1;
    D_00634B1C = &D_005FBF88;
    D_00634AD0 = temp_4;
    if (temp_4 != 1) {
        func_0029E068(&D_005FBF38, &D_00634B1C, 1, &D_00634B28);
    } else {
        func_0029E7E8(arg0, &D_00634B1C, 1, &D_00634B28);
    }
    D_00634AD0 -= 1;
    func_004D5300(D_00634AC8);
}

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

M2C_UNK func_003E7AF0(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK func_003ED550(s32, s32, s32);               /* extern */
M2C_UNK func_004C8D88(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_0060B460;
extern s32 D_00662488;
extern M2C_UNK D_007F3D60;

void func_003E7CD8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x2D4);
    if (temp_5 != 0x1C2) {
        func_004C8D88(&D_0060B460, temp_5);
        return;
    }
    func_003E7AF0(arg0, &D_007F3D60, 0);
    func_003ED550(M2C_FIELD(arg0, s32 *, 0x14), arg2, arg1);
    D_00662488 += 1;
}

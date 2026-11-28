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

M2C_UNK func_00248E48(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_003BC650(s32, s32, M2C_UNK);           /* extern */
extern s32 D_00555F30;
extern s32 D_006335A0;

void func_00191C88(void *arg0) {
    s32 temp_3;

    func_00248E48(D_00555F30, 0x80007009, 0);
    func_003BC650(D_006335A0, D_00555F30, 4);
    temp_3 = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = 0x22;
    M2C_FIELD(arg0, s32 *, 4) = temp_3;
}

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

M2C_UNK func_00248E48(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_003CE188(s32, s32, void *);            /* extern */
extern s32 D_00555F30;
extern void *D_005627C8;
extern s32 D_00563EC0;
extern void *D_006335A0;

void func_00128B48(s32 arg0) {
    if (M2C_FIELD(D_005627C8, s32 *, 0xCC) == 0) {
        func_00248E48(D_00555F30, 0x80006006, arg0);
        func_003BC678(D_006335A0, 0xA77CB5FD, 4);
        return;
    }
    func_003CE188(M2C_FIELD(D_006335A0, s32 *, 0x28), D_00563EC0, D_006335A0);
}

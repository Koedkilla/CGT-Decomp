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

M2C_UNK func_00140A18(M2C_UNK);                     /* extern */
M2C_UNK func_00153AE0(s32);                         /* extern */
M2C_UNK func_001588C8(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 func_00158A80(M2C_UNK *, s8);                   /* extern */
M2C_UNK func_00194048(M2C_UNK);                     /* extern */
M2C_UNK func_002DC6E8(s32, M2C_UNK);                /* extern */
M2C_UNK func_003CE188(s32, s32, void *);            /* extern */
extern s32 D_00552050;
extern s32 D_00552118;
extern s32 D_0055FA0C;
extern s32 D_00563EC0;
extern M2C_UNK D_00627950;
extern s8 D_006290C4;
extern void *D_006319C0;
extern void *D_006335A0;

void func_00247D58(s32 arg0) {
    if (arg0 == 1) {
        func_002DC6E8(D_0055FA0C, 1);
        func_001588C8(&D_00627950, func_00158A80(&D_00627950, M2C_FIELD(D_006319C0, s8 *, 0x7C)) + 4, 1);
        D_00552118 = arg0;
        func_00153AE0(D_00552050);
        func_00140A18(1);
        D_006290C4 = 2;
        M2C_FIELD(&D_00627950, s32 *, 0x10) = 2;
        func_00194048(0x14);
        return;
    }
    func_003CE188(M2C_FIELD(D_006335A0, s32 *, 0x28), D_00563EC0, D_006335A0);
}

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

M2C_UNK func_00180790();                            /* extern */
M2C_UNK func_00250A68(M2C_UNK);                     /* extern */
M2C_UNK func_0026BC50();                            /* extern */
M2C_UNK func_0026BC98();                            /* extern */
M2C_UNK func_00272A68();                            /* extern */
M2C_UNK func_00280BC0();                            /* extern */
M2C_UNK func_00283168(s32);                         /* extern */
M2C_UNK func_003BB2C8(void *);                      /* extern */
M2C_UNK func_003BD278(M2C_UNK *);                   /* extern */
M2C_UNK func_003CFC28(s32);                         /* extern */
extern void *D_00552050;
extern s32 D_0055621C;
extern s32 D_006262C8;
extern s32 D_006290C0;
extern void *D_006335A0;
extern M2C_UNK D_0065E980;

void func_00282DB0(s32 arg0) {
    D_0055621C = 0;
    D_006290C0 = arg0;
    if (arg0 == 1) {
        D_006262C8 = 0;
    }
    func_0026BC50();
    func_003BB2C8(D_006335A0);
    func_003CFC28(M2C_FIELD(D_006335A0, s32 *, 0x28));
    func_003BD278(&D_0065E980);
    if (arg0 == 0) {
        func_0026BC98();
    }
    func_00283168(M2C_FIELD(D_00552050, s32 *, 0x403C));
    if (arg0 == 1) {
        func_00250A68(0);
    }
    func_00272A68();
    func_00280BC0();
    if (arg0 == 1) {
        func_00180790();
    }
}

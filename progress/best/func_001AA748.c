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

M2C_UNK func_001077B0(M2C_UNK);                     /* extern */
M2C_UNK func_00133988(s32);                         /* extern */
M2C_UNK func_00195068(M2C_UNK);                     /* extern */
M2C_UNK func_001AA450(M2C_UNK);                     /* extern */
M2C_UNK func_001AAE90();                            /* extern */
M2C_UNK func_00324760(s32, M2C_UNK);                /* extern */
M2C_UNK func_003247C0(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_00330E88(s32);                         /* extern */
M2C_UNK func_003427C8(s32);                         /* extern */
M2C_UNK func_0035D138(s32);                         /* extern */
M2C_UNK func_004C4AC0(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 D_00551834;
extern s32 D_00551FD0;
extern s32 D_0055F988;
extern s32 D_0055F9B0;
extern s32 D_0055F9C4;
extern s32 D_0055FA00;
extern s32 D_0055FA04;

void func_001AA748(s32 arg0) {
    if (arg0 != 0) {
        func_00324760(D_0055FA04, 0);
        func_003247C0(D_0055FA04, 0, arg0);
        func_00330E88(D_0055F9B0);
        func_001AA450(0);
        func_004C4AC0(D_0055F988, 0x3F800000, 0x40A00000);
    } else {
        D_00551FD0 = 0;
    }
    func_0035D138(D_0055FA00);
    func_003427C8(D_0055F9C4);
    func_00133988(D_00551834);
    func_001AAE90();
    func_00195068(0);
    func_001077B0(0);
}

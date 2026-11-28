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

M2C_UNK func_001077B0(M2C_UNK);                     /* extern */
M2C_UNK func_00195068(M2C_UNK);                     /* extern */
M2C_UNK func_001AA450(M2C_UNK);                     /* extern */
M2C_UNK func_001AAEC8();                            /* extern */
M2C_UNK func_00324760(s32, M2C_UNK);                /* extern */
M2C_UNK func_003247C0(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_00330E88(s32);                         /* extern */
extern s32 D_0055F9B0;
extern s32 D_0055FA04;

void func_001AA810(void) {
    func_00324760(D_0055FA04, 0);
    func_003247C0(D_0055FA04, 0, 0);
    func_00330E88(D_0055F9B0);
    func_001AA450(1);
    func_001AAEC8();
    func_00195068(1);
    func_001077B0(1);
}

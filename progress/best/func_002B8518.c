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

M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_0055DDC0;
extern s32 D_0055DDC4;
extern s32 D_0055DDC8;
extern M2C_UNK D_0055DDD0;
extern M2C_UNK D_0055DDE0;
extern M2C_UNK D_0055DDF0;
extern M2C_UNK D_0055DEA0;

void func_002B8518(void) {
    D_0055DDC0 = 0;
    D_0055DDC4 = 8;
    func_004C7374(&D_0055DEA0, 0, 0x170);
    func_004C7374(&D_0055DDD0, 0, 0x10);
    func_004C7374(&D_0055DDE0, 0, 0x10);
    func_004C7374(&D_0055DDF0, 0, 0x10);
    M2C_FIELD(&D_0055DDD0, s8 *, 0) = 0x10;
    M2C_FIELD(&D_0055DDD0, s8 *, 1) = 2;
    M2C_FIELD(&D_0055DDF0, s8 *, 0) = 0x10;
    M2C_FIELD(&D_0055DDE0, s8 *, 0) = 0x10;
    M2C_FIELD(&D_0055DDF0, s8 *, 1) = 2;
    M2C_FIELD(&D_0055DDE0, s8 *, 1) = 2;
    D_0055DDC8 = 0;
}

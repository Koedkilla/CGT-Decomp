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

M2C_UNK func_003768E8();                            /* extern */
M2C_UNK func_00377478(s32 *);                       /* extern */
M2C_UNK func_00378EB8();                            /* extern */
s32 func_004C63D8(M2C_UNK);                         /* extern */
s32 func_004C6458(M2C_UNK);                         /* extern */
M2C_UNK func_004C8D88(M2C_UNK *);                   /* extern */
M2C_UNK func_004C9058(s32, M2C_UNK *, M2C_UNK *);   /* extern */
extern M2C_UNK D_00552328;
extern s32 D_00562404;
extern s32 D_0056240C;
extern M2C_UNK D_006066C0;
extern M2C_UNK D_006066D8;

void func_00375450(void) {
    func_00378EB8();
    func_004C8D88(&D_006066C0);
    D_0056240C |= 1;
    if ((func_004C63D8(0x61) == 1) && (func_004C6458(0x61) != 0x62)) {
        D_0056240C |= 4;
        if (func_004C6458(0x61) == 0x68) {
            D_0056240C |= 0x80;
        }
    }
    if (func_004C63D8(0x63) == 1) {
        D_0056240C |= 2;
        if (func_004C6458(0x63) == 0x68) {
            D_0056240C |= 0x80;
        }
    }
    if (func_004C63D8(0x64) == 1) {
        D_0056240C |= 1;
        if (func_004C6458(0x64) == 0x68) {
            D_0056240C |= 0x100;
        }
    }
    if (func_004C63D8(0x65) == 1) {
        D_0056240C &= 0xFFFFFFFE;
    }
    D_0056240C &= 0xFFFFFFF7;
    func_00377478(&D_0056240C);
    func_003768E8();
    func_004C9058(D_00562404, &D_006066D8, &D_00552328);
}

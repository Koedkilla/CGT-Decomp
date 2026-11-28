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

M2C_UNK func_00378EB8();                            /* extern */
extern s32 D_0056240C;
extern void *D_00562414;

void func_00375BE0(void *arg0) {
    func_00378EB8();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) D_0056240C;
    if (D_0056240C & 1) {
        if (D_00562414 == NULL) {
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(D_00562414, s32 *, 0x11C);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0x4800;
}

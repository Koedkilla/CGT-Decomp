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

M2C_UNK func_0029D7E0(void *, s32, M2C_UNK *, void *); /* extern */
M2C_UNK func_002A8FF8(M2C_UNK *, void *, M2C_UNK);  /* extern */
extern M2C_UNK D_005FC318;
extern M2C_UNK (*D_005FC350)(void *);
extern M2C_UNK func_002ACD10;

void func_002ACB70(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0x423C) == 0xC023) && (M2C_FIELD(arg0, s32 *, 0x270) & 8)) {
        M2C_FIELD(arg0, s32 *, 0x18C) = (s32) M2C_FIELD(arg0, s32 *, 0x4244);
        func_002A8FF8(&D_005FC318, arg0, 6);
    }
    if (M2C_FIELD(arg0, u16 *, 0x401C) == 0xC023) {
        D_005FC350(arg0);
        func_0029D7E0(arg0 + 0x250, M2C_FIELD(arg0, s32 *, 0x4020), &func_002ACD10, arg0);
        M2C_FIELD(arg0, s32 *, 0x194) = (s32) M2C_FIELD(arg0, s32 *, 0x4024);
    }
}

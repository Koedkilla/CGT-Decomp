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

M2C_UNK func_002A8FF8(M2C_UNK *, void *, M2C_UNK);  /* extern */
extern M2C_UNK D_005FC360;

void func_002AC0E8(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0x423C) == 0xC223) && (M2C_FIELD(arg0, s32 *, 0x270) & 8)) {
        M2C_FIELD(&D_005FC360, M2C_UNK (**)(), 0x38)();
        M2C_FIELD(arg0, s32 *, 0x190) = (s32) M2C_FIELD(arg0, s32 *, 0x4244);
        func_002A8FF8(&D_005FC360, arg0, 6);
    }
}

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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_004FE830(M2C_UNK);                         /* extern */
s32 func_005016B0(s32, s32, s32);                   /* extern */
extern M2C_UNK D_0061CF18;
extern M2C_UNK D_0061CF48;

s32 func_004FA3C8(void *arg0) {
    if (func_004FE830(3) >= 0) {
        if (func_005016B0(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x28) + 2, M2C_FIELD(arg0, s32 *, 0x2C)) < M2C_FIELD(arg0, s32 *, 0x2C)) {
            func_002A0890(7, &D_0061CF48);
            return -5;
        }
        return 3;
    }
    func_002A0890(7, &D_0061CF18);
    return -9;
}

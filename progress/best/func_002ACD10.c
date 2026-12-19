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

M2C_UNK func_0029D7E0(void *, s32, void (*)(void *), void *); /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_002A8FF8(M2C_UNK *, void *, M2C_UNK);  /* extern */
extern M2C_UNK D_005FC318;
extern M2C_UNK (*D_005FC350)(void *);
extern M2C_UNK D_005FD218;

void func_002ACD10(void *arg0) {
    s32 temp_2;

    func_002A0890(7, &D_005FD218, arg0 + 0x14, M2C_FIELD(arg0, s32 *, 0x194));
    temp_2 = M2C_FIELD(arg0, s32 *, 0x194) - 1;
    M2C_FIELD(arg0, s32 *, 0x194) = temp_2;
    if (temp_2 < 0) {
        M2C_FIELD(&D_005FC318, M2C_UNK (**)(void *), 0x2C)(arg0);
        func_002A8FF8(&D_005FC318, arg0, 2);
        return;
    }
    func_0029D7E0(arg0 + 0x250, M2C_FIELD(arg0, s32 *, 0x4020), func_002ACD10, arg0);
    D_005FC350(arg0);
}

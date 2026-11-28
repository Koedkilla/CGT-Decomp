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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, s32, s32, s32); /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002A8FF8(M2C_UNK *, void *, M2C_UNK);  /* extern */
s32 func_002AE268(s32);                             /* extern */
extern M2C_UNK D_005FC360;
extern M2C_UNK D_005FD018;

void func_002AC190(void *arg0) {
    s32 temp_19;
    s32 temp_2;

    temp_19 = func_002A48C8();
    func_002A0890(7, &D_005FD018, arg0 + 0x14, func_002AE268(M2C_FIELD(arg0, s32 *, 0x174)), M2C_FIELD(arg0, s32 *, 0x190));
    temp_2 = M2C_FIELD(arg0, s32 *, 0x190) - 1;
    M2C_FIELD(arg0, s32 *, 0x190) = temp_2;
    if (temp_2 < 0) {
        if (M2C_FIELD(arg0, s32 *, 0x174) == 6) {
            M2C_FIELD(&D_005FC360, M2C_UNK (**)(void *), 0x2C)(arg0);
            func_002A8FF8(&D_005FC360, arg0, 2);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x174) == 6) {
        M2C_FIELD(&D_005FC360, M2C_UNK (**)(void *), 0x38)(arg0);
        func_002A8FF8(&D_005FC360, arg0, 6);
    }
    func_002A4920(temp_19);
}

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

s32 func_0029DFD0(M2C_UNK);                         /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
u32 func_002C8D68();                                /* extern */
s32 func_002CB5F8(void *);                          /* extern */
M2C_UNK func_002CC288(void *, s32);                 /* extern */
extern s32 D_0055EB30;

void func_002CBF88(void *arg0) {
    s32 temp_16;
    s32 temp_18;

    temp_18 = func_002A48C8();
    M2C_FIELD(arg0, s32 *, 0x1C) = 2;
    temp_16 = M2C_FIELD(arg0, s32 *, 0) & func_0029DFD0(0xFFFFFF00);
    if (temp_16 == func_0029DFD0(0xE0000000)) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 0x30) & 8) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    } else {
        func_002CC288(arg0, func_002CB5F8(arg0));
        M2C_FIELD(arg0, s32 *, 0x1C) = 1;
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((func_002C8D68() % 50U) + 1);
        D_0055EB30 = 1;
    }
    func_002A4920(temp_18);
}

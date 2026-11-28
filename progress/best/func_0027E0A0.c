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

void *func_0014EE88(M2C_UNK *, s32, M2C_UNK);       /* extern */
s32 func_003C1AB0(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_003D7658(s32, M2C_UNK);                /* extern */
M2C_UNK func_00429498();                            /* extern */
M2C_UNK func_004294C0(s32, s32);                    /* extern */
extern void *D_00627080;
extern M2C_UNK D_00627098;

void func_0027E0A0(void *arg0) {
    s32 temp_4;
    s32 var_5;
    u8 temp_3;

    temp_3 = M2C_FIELD(arg0, u8 *, 0x74);
    temp_4 = func_003C1AB0(arg0 + 0x40, 0x8643E38C, 0);
    switch (temp_3) {                               /* irregular */
    case 0:
        func_003D7658(temp_4, 0x01285E83);
        break;
    case 1:
        func_003D7658(temp_4, 0x12845);
        break;
    }
    M2C_FIELD(D_00627080, u32 *, 0x44) = (u32) ((M2C_FIELD(D_00627080, u32 *, 0x44) & ~8) | ((M2C_FIELD(arg0, u8 *, 0x74) != 0) * 8));
    var_5 = M2C_FIELD(&D_00627098, s32 *, 8);
    if (M2C_FIELD(&D_00627098, u16 *, 0x10) != 0) {
        var_5 = M2C_FIELD(func_0014EE88(&D_00627098, M2C_FIELD(&D_00627098, s32 *, 0xC), -9), s32 *, 0x42C);
    }
    func_004294C0(((u32) M2C_FIELD(D_00627080, u32 *, 0x44) >> 3) & 1, var_5);
    if (!(M2C_FIELD(D_00627080, u32 *, 0x44) & 8)) {
        func_00429498();
    }
}

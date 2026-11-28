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

M2C_UNK func_00102170(M2C_UNK, M2C_UNK);            /* extern */
s32 func_001022F0();                                /* extern */
M2C_UNK func_00102350(s32);                         /* extern */
M2C_UNK func_00102488(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_001027A8();                            /* extern */
M2C_UNK func_00119680(s32, s32);                    /* extern */
M2C_UNK func_0011A350(s32, M2C_UNK, M2C_UNK, s16);  /* extern */
M2C_UNK ovl_netgui_a_func_001A5620(s32);            /* extern */
extern M2C_UNK D_006236B0;
extern M2C_UNK D_9E8150;
extern M2C_UNK func_0037FF10;

void func_00102088(void) {
    s32 temp_17;
    s32 temp_3;
    s32 var_4;

loop_3:
    ovl_netgui_a_func_001A5620(M2C_FIELD(&D_006236B0, s32 *, 0xD8));
    temp_17 = M2C_FIELD(&D_9E8150, s32 *, 4) & 1;
    M2C_FIELD(&D_9E8150, s32 *, -0x7EB0) = (s32) (func_001022F0() == 0);
    if (temp_17 != 0) {
        var_4 = M2C_FIELD(&func_0037FF10, s32 *, 0x78) + 0x150;
    } else {
        var_4 = M2C_FIELD(&func_0037FF10, s32 *, 0x78) + 0x60;
    }
    func_0011A350(var_4, 0x800, 0x800, (s16) M2C_FIELD(&D_9E8150, s32 *, -0x7EB0));
    func_00119680(M2C_FIELD(&func_0037FF10, s32 *, 0x78), temp_17);
    temp_3 = M2C_FIELD(&D_9E8150, s32 *, 4) + 1;
    M2C_FIELD(&D_9E8150, s32 *, 4) = temp_3;
    if (M2C_FIELD(&D_006236B0, s32 *, 0xD4) == 0) {
        func_00102488(0x32, 0x24E, 0x19, 0xC7, 0xFF300000);
        func_001027A8();
        func_00102170(0, 0);
        goto loop_3;
    }
    func_00102350(temp_3 & 1);
}

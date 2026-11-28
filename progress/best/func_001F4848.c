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

M2C_UNK func_00113050(void *);                      /* extern */
M2C_UNK func_0013C5A0(void *);                      /* extern */
M2C_UNK func_001F0068(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0022C6C0(void *, M2C_UNK);             /* extern */
M2C_UNK func_0022F558(void *);                      /* extern */
M2C_UNK func_004813B0(s32, M2C_UNK);                /* extern */
M2C_UNK func_004819C0(s32, M2C_UNK);                /* extern */
s32 func_004BDB00(M2C_UNK);                         /* extern */
M2C_UNK ovl_netgui_a_func_00166578(void *, M2C_UNK, M2C_UNK); /* extern */
extern void *D_0055F988;
extern void *D_0055F9CC;
extern u32 D_006233F8;

void func_001F4848(void *arg0, s32 arg1) {
    s32 sp20;
    s32 temp_19;
    s32 temp_3_4;
    u32 temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_17_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x1178) = (s32) (M2C_FIELD(D_0055F988, u32 *, 0x14) + arg1);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, void *), 0x15C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x158), 9, D_0055F988);
    func_0022C6C0(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x1174) = (s32) (M2C_FIELD(D_0055F988, u32 *, 0x14) + arg1);
    func_00113050(arg0);
    temp_19 = M2C_FIELD(arg0, s32 *, 0x1060);
    M2C_FIELD(arg0, s32 *, 0xA24) = 0;
    M2C_FIELD(arg0, s32 *, 0x1170) = (s32) (M2C_FIELD(D_0055F988, u32 *, 0x14) + arg1);
    if (temp_19 != 0) {
        func_004819C0(temp_19, 0x3E4CCCCD);
        if (func_004BDB00(2) == 0) {
            func_004813B0(temp_19, 4);
        } else {
            func_004813B0(temp_19, 5);
        }
    }
    ovl_netgui_a_func_00166578(arg0, 3, 1);
    M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x800);
    temp_16 = M2C_FIELD(D_0055F988, u32 *, 0x14);
    if ((u32) (D_006233F8 + 0x3E8) < temp_16) {
        D_006233F8 = temp_16;
        func_0022F558(arg0);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0)) != NULL) {
            temp_3_3 = M2C_FIELD(arg0, void **, 0x4C);
            temp_17 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            temp_17_2 = temp_17 + 0x1E0;
            temp_16_2 = D_0055F9CC + M2C_FIELD(temp_17, s16 *, 0x1E0);
            sp20 = M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0xF0)), s32 *, 0x40);
            M2C_FIELD(temp_17_2, M2C_UNK (**)(void *, s32 *), 4)(temp_16_2, &sp20);
        }
        if (M2C_FIELD(arg0, s32 *, 0x1144) != 0) {
            temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0x110), arg0 + 0x1144, D_0055F9CC);
        }
        temp_3_4 = M2C_FIELD(arg0, s32 *, 0x34);
        func_001F0068(arg0, 0xF3D, 0xF3D, 0, 0, 1, 0, temp_3_4, temp_3_4, 0, 0xF, 0);
    }
    func_0013C5A0(arg0);
}

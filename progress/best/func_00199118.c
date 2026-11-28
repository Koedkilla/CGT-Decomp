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

M2C_UNK func_0026C0F8(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
void *func_003192A0(s32, s32);                      /* extern */
M2C_UNK ovl_netgui_a_func_00193820(void *, void *); /* extern */
extern s32 D_00552E58;
extern s8 D_0055F920;
extern void *D_0055F9CC;
extern M2C_UNK D_00636278;

void func_00199118(s32 arg0, s32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_21;
    s32 temp_3;
    u16 temp_19;
    u8 temp_5;
    void *temp_16;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *temp_6;
    void *temp_7;

    if ((arg0 != -1) && (arg1 != -1) && (temp_17 = func_003192A0(D_0055F9C0, arg0), temp_16 = func_003192A0(D_0055F9C0, arg1), temp_3 = M2C_FIELD(temp_17, s32 *, 0), (temp_3 == 1)) && (temp_18 = M2C_FIELD(temp_16, s32 *, 0), (temp_18 == temp_3))) {
        temp_7 = M2C_FIELD(temp_16, void **, 0x4C);
        temp_6 = M2C_FIELD(temp_16, void **, 0x20);
        temp_5 = *(M2C_FIELD(temp_17, u8 *, 0x11) + (M2C_FIELD(temp_16, u8 *, 0x11) * 3) + &D_00636278);
        temp_19 = M2C_FIELD(temp_6, u16 *, 0xAC);
        temp_21 = temp_5 == 0;
        temp_20 = M2C_FIELD(temp_7, s32 (**)(void *, u8, void *, void *), 0xDC)(temp_16 + M2C_FIELD(temp_7, s16 *, 0xD8), temp_5, temp_6, temp_7);
        if (temp_21 == temp_18) {
            temp_3_2 = M2C_FIELD(temp_17, void **, 0x8F4);
            if (temp_3_2 != NULL) {
                M2C_FIELD(temp_3_2, u8 *, 0x1F) = (u8) (M2C_FIELD(temp_3_2, u8 *, 0x1F) + 1);
                temp_3_3 = M2C_FIELD(temp_17, void **, 0x8F4);
                if (temp_3_3 != NULL) {
                    M2C_FIELD(temp_3_3, u16 *, 0x16) = (u16) (temp_19 + M2C_FIELD(temp_3_3, u16 *, 0x16));
                }
            }
        } else if (temp_20 == 0) {
            temp_3_4 = M2C_FIELD(temp_17, void **, 0x8F4);
            if (temp_3_4 != NULL) {
                M2C_FIELD(temp_3_4, u16 *, 0xA) = (u16) (M2C_FIELD(temp_3_4, u16 *, 0xA) + 1);
                temp_4 = M2C_FIELD(temp_17, void **, 0x8F4);
                if (temp_4 != NULL) {
                    ovl_netgui_a_func_00193820(temp_4, temp_16);
                }
            }
        }
        if ((D_0055F920 == M2C_FIELD(temp_17, u8 *, 0x11)) && (D_0055F920 != M2C_FIELD(temp_16, u8 *, 0x11))) {
            if (temp_20 == 1) {
                func_0026C0F8(0xF11507C8, 0xBB8, 0);
                temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0xF0), D_00552E58, 0x804, 0, D_0055F9CC);
            } else if (temp_21 == 1) {
                func_0026C0F8(0x87F15D51, 0xBB8, 0);
                temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0xF0), D_00552E58, 0x804, 0, D_0055F9CC);
            }
        }
    }
}

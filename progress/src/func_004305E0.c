/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK gs_gp_00435df0(void *, void *, M2C_UNK);    /* extern */

void func_004305E0(void *arg0, void *arg1) {
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_5_5;
    void *temp_5_6;
    void *temp_5_7;
    void *temp_5_8;

    temp_5 = M2C_FIELD(arg0, void **, 0);
    if (temp_5 != NULL) {
        gs_gp_00435df0(arg1 + 8, temp_5, 0x1F);
    } else {
        M2C_FIELD(arg1, s8 *, 8) = 0;
    }
    temp_5_2 = M2C_FIELD(arg0, void **, 4);
    if (temp_5_2 != NULL) {
        gs_gp_00435df0(arg1 + 0x27, temp_5_2, 0x33);
    } else {
        M2C_FIELD(arg1, s8 *, 0x27) = 0;
    }
    temp_5_3 = M2C_FIELD(arg0, void **, 8);
    if (temp_5_3 != NULL) {
        gs_gp_00435df0(arg1 + 0x5A, temp_5_3, 0x33);
    } else {
        M2C_FIELD(arg1, s8 *, 0x5A) = 0;
    }
    temp_5_4 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_5_4 != NULL) {
        gs_gp_00435df0(arg1 + 0x8D, temp_5_4, 0x1F);
    } else {
        M2C_FIELD(arg1, s8 *, 0x8D) = 0;
    }
    temp_5_5 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_5_5 != NULL) {
        gs_gp_00435df0(arg1 + 0xAC, temp_5_5, 0x1F);
    } else {
        M2C_FIELD(arg1, s8 *, 0xAC) = 0;
    }
    temp_5_6 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_5_6 != NULL) {
        gs_gp_00435df0(arg1 + 0xCB, temp_5_6, 0x4C);
    } else {
        M2C_FIELD(arg1, s8 *, 0xCB) = 0;
    }
    M2C_FIELD(arg1, s32 *, 0x118) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    gs_gp_00435df0(arg1 + 0x11C, arg0 + 0x1C, 0xB);
    gs_gp_00435df0(arg1 + 0x127, arg0 + 0x27, 3);
    temp_5_7 = arg0 + 0x34;
    M2C_FIELD(arg1, f32 *, 0x12C) = (f32) M2C_FIELD(arg0, f32 *, 0x2C);
    M2C_FIELD(arg1, f32 *, 0x130) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
    if (temp_5_7 != NULL) {
        gs_gp_00435df0(arg1 + 0x134, temp_5_7, 0x80);
    } else {
        M2C_FIELD(arg1, s8 *, 0x134) = 0;
    }
    M2C_FIELD(arg1, s32 *, 0x1B4) = (s32) M2C_FIELD(arg0, s32 *, 0xB4);
    M2C_FIELD(arg1, s32 *, 0x1B8) = (s32) M2C_FIELD(arg0, s32 *, 0xB8);
    M2C_FIELD(arg1, s32 *, 0x1BC) = (s32) M2C_FIELD(arg0, s32 *, 0xBC);
    M2C_FIELD(arg1, s32 *, 0x1C0) = (s32) M2C_FIELD(arg0, s32 *, 0xC0);
    M2C_FIELD(arg1, s32 *, 0x1C4) = (s32) M2C_FIELD(arg0, s32 *, 0xC4);
    temp_5_8 = M2C_FIELD(arg0, void **, 0xC8);
    if (temp_5_8 != NULL) {
        gs_gp_00435df0(arg1 + 0x1C8, temp_5_8, 0x33);
    } else {
        M2C_FIELD(arg1, s8 *, 0x1C8) = 0;
    }
    M2C_FIELD(arg1, s32 *, 0x118) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg1, f32 *, 0x12C) = (f32) M2C_FIELD(arg0, f32 *, 0x2C);
    M2C_FIELD(arg1, f32 *, 0x130) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
    M2C_FIELD(arg1, s32 *, 0x1B4) = (s32) M2C_FIELD(arg0, s32 *, 0xB4);
    M2C_FIELD(arg1, s32 *, 0x1B8) = (s32) M2C_FIELD(arg0, s32 *, 0xB8);
    M2C_FIELD(arg1, s32 *, 0x1BC) = (s32) M2C_FIELD(arg0, s32 *, 0xBC);
    M2C_FIELD(arg1, s32 *, 0x1C0) = (s32) M2C_FIELD(arg0, s32 *, 0xC0);
    M2C_FIELD(arg1, s32 *, 0x1C4) = (s32) M2C_FIELD(arg0, s32 *, 0xC4);
    M2C_FIELD(arg1, s32 *, 0x1FC) = (s32) M2C_FIELD(arg0, s32 *, 0xCC);
    M2C_FIELD(arg1, s32 *, 0x200) = (s32) M2C_FIELD(arg0, s32 *, 0xD0);
    M2C_FIELD(arg1, s32 *, 0x204) = (s32) M2C_FIELD(arg0, s32 *, 0xD4);
    M2C_FIELD(arg1, s32 *, 0x208) = (s32) M2C_FIELD(arg0, s32 *, 0xD8);
    M2C_FIELD(arg1, s32 *, 0x20C) = (s32) M2C_FIELD(arg0, s32 *, 0xDC);
    M2C_FIELD(arg1, s32 *, 0x210) = (s32) M2C_FIELD(arg0, s32 *, 0xE0);
    M2C_FIELD(arg1, s32 *, 0x214) = (s32) M2C_FIELD(arg0, s32 *, 0xE4);
    M2C_FIELD(arg1, s32 *, 0x218) = (s32) M2C_FIELD(arg0, s32 *, 0xE8);
    M2C_FIELD(arg1, s32 *, 0x21C) = (s32) M2C_FIELD(arg0, s32 *, 0xEC);
}

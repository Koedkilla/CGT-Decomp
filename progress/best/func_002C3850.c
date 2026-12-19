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

void *func_002997C8(M2C_UNK);                       /* extern */
M2C_UNK func_004CC238(void *, M2C_UNK);             /* extern */
extern u8 D_0055E018;
extern s32 D_0055E028;
extern u16 D_0055E2B0;
extern s32 D_0055E2B4;
extern s32 D_0055E2B8;
extern s32 D_0055E2BC;
extern s32 D_0055E2C0;
extern s32 D_0055E2C4;

void *func_002C3850(s32 arg0, void *arg1) {
    s32 temp_3;
    u16 var_2;
    void *temp_2;

    if ((arg0 != 2) || (temp_2 = func_002997C8(0xD0), (temp_2 == NULL))) {
        return NULL;
    }
    func_004CC238(temp_2, 0xD0);
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC4) = 0;
    M2C_FIELD(temp_2, s32 *, 0) = arg0;
    M2C_FIELD(temp_2, u16 *, 0x24) = (u16) D_0055E2B0;
    M2C_FIELD(temp_2, u16 *, 0x20) = (u16) D_0055E2B0;
    M2C_FIELD(temp_2, u16 *, 0x22) = (u16) D_0055E2B0;
    M2C_FIELD(temp_2, s32 *, 0xCC) = 0;
    M2C_FIELD(temp_2, u16 *, 0x28) = 0U;
    if (D_0055E2B8 != 0) {
        if (D_0055E2C0 != 0) {
            M2C_FIELD(temp_2, u16 *, 0x28) = 0x20U;
        }
        if (D_0055E2B8 != 0) {
            if (D_0055E2C4 != 0) {
                M2C_FIELD(temp_2, u16 *, 0x28) = (u16) (M2C_FIELD(temp_2, u16 *, 0x28) | 0x80);
            }
        }
    }
    switch (D_0055E2BC) {                           /* irregular */
    case 2:
        var_2 = M2C_FIELD(temp_2, u16 *, 0x28) | 0x800;
block_16:
        M2C_FIELD(temp_2, u16 *, 0x28) = var_2;
        break;
    case 1:
        var_2 = M2C_FIELD(temp_2, u16 *, 0x28) | 0x2800;
        goto block_16;
    }
    M2C_FIELD(temp_2, u16 *, 0x28) = (u16) (M2C_FIELD(temp_2, u16 *, 0x28) | 0x1000);
    if (arg0 == 2) {
        M2C_FIELD(temp_2, void **, 0x30) = arg1;
        M2C_FIELD(temp_2, s32 *, 0xC8) = (s32) D_0055E028;
    }
    M2C_FIELD(temp_2, s16 *, 0xA0) = 0;
    M2C_FIELD(temp_2, s16 *, 0xA4) = 2;
    temp_3 = (s32) (D_0055E2B4 << 0x14) >> 0x12;
    M2C_FIELD(temp_2, s16 *, 0xA2) = (s16) (D_0055E2B4 * 0x10);
    M2C_FIELD(temp_2, s16 *, 0x1C) = (s16) temp_3;
    if (temp_3 < 2) {
        M2C_FIELD(temp_2, s16 *, 0x1C) = 2;
    } else if (temp_3 >= 0x81) {
        M2C_FIELD(temp_2, s16 *, 0x1C) = 0x80;
    }
    M2C_FIELD(temp_2, s64 *, 0x90) = 0x3FFFC000;
    M2C_FIELD(temp_2, s64 *, 0x88) = 0x3FFFC000;
    if (arg0 == 2) {
        M2C_FIELD(arg1, void **, 0x10) = temp_2;
        M2C_FIELD(arg1, u8 *, 0x40) = (u8) D_0055E018;
    }
    return temp_2;
}

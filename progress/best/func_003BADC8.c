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

M2C_UNK func_003BC870(void *);                      /* extern */
s32 func_003BE398(s32);                             /* extern */
s32 func_003C2690(s32);                             /* extern */
s32 func_003C2C80(s32);                             /* extern */
s32 func_003C58E8(s32);                             /* extern */
s32 func_003C5B50(s32);                             /* extern */
s32 func_003C8980(s32);                             /* extern */
s32 func_003CF600(s32);                             /* extern */
s32 func_003D3380(s32);                             /* extern */
s32 func_003D83E0(s32);                             /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
extern s32 D_00563E6C;
extern s32 D_00563E70;
extern s32 D_00563E74;
extern s32 D_00563E78;
extern s32 D_00563E7C;
extern s32 D_00563E80;
extern s32 D_00563E84;
extern s32 D_00563E88;
extern s32 D_00563EB0;
extern s32 D_00563EB8;
extern s32 D_00563EC8;

void *func_003BADC8(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_16;
    s32 var_19;

    var_19 = 3;
    M2C_FIELD(arg0, s32 *, 4) = func_003C2C80(func_004BD7E0(0x2C, 0x79));
    M2C_FIELD(arg0, s32 *, 8) = func_003D3380(func_004BD7E0(0x54, 0x79));
    M2C_FIELD(arg0, s32 *, 0xC) = func_003BE398(func_004BD7E0(8, 0x79));
    M2C_FIELD(arg0, s32 *, 0x10) = func_003C2690(func_004BD7E0(0x48, 0x79));
    M2C_FIELD(arg0, s32 *, 0x14) = func_003C5B50(func_004BD7E0(0x204, 0x79));
    M2C_FIELD(arg0, s32 *, 0x18) = func_003D83E0(func_004BD7E0(0x54, 0x79));
    M2C_FIELD(arg0, s32 *, 0x1C) = func_003C8980(func_004BD7E0(0x1C, 0x79));
    temp_2 = func_004BD7E0(0x20, 0x79);
    var_16 = temp_2;
    do {
        var_19 -= 1;
        func_003C58E8(var_16);
        var_16 += 8;
    } while (var_19 != -1);
    M2C_FIELD(arg0, s32 *, 0x20) = temp_2;
    temp_2_2 = func_004BD7E0(8, 0x79);
    func_003C58E8(temp_2_2);
    M2C_FIELD(arg0, s32 *, 0x24) = temp_2_2;
    M2C_FIELD(arg0, s32 *, 0x28) = func_003CF600(func_004BD7E0(0x4E0, 0x79));
    temp_2_3 = func_003C58E8(func_004BD7E0(8, 0x79));
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = temp_2_3;
    M2C_FIELD(arg0, s16 *, 0x34) = 0x3A;
    func_003BC870(arg0);
    D_00563EB0 = M2C_FIELD(arg0, s32 *, 0x1C);
    D_00563EC8 = M2C_FIELD(arg0, s32 *, 0x20);
    D_00563E6C = 0;
    D_00563EB8 = M2C_FIELD(arg0, s32 *, 0x24);
    D_00563E70 = 0;
    D_00563E74 = 0;
    D_00563E78 = 0;
    D_00563E7C = 0;
    D_00563E80 = 0;
    D_00563E84 = 0;
    D_00563E88 = 0;
    M2C_FIELD(arg0, s32 *, 0) = 1;
    return arg0;
}

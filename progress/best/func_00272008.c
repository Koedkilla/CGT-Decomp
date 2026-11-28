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

M2C_UNK func_0(s32);                                /* extern */
M2C_UNK func_00248890(s32, s32, s32, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00275848(s32);                         /* extern */
s32 func_004BD878(M2C_UNK);                         /* extern */
M2C_UNK func_004BD8B8(s32);                         /* extern */
M2C_UNK func_004C5658(s32, s32);                    /* extern */
M2C_UNK func_004C56B8(s32, M2C_UNK *);              /* extern */
extern s32 D_00555F30;
extern void *D_005564F4;
extern void *D_0055F98C;
extern M2C_UNK D_005F95C8;
extern s32 D_00632834;
extern M2C_UNK func_0018C770;

void func_00272008(void) {
    s32 temp_17;
    s32 temp_18;
    s32 temp_19;
    void *temp_16;

    temp_17 = func_004BD878(0x1040);
    temp_18 = func_004BD878(0x1000);
    temp_19 = func_004BD878(0x1000);
    func_0(temp_17);
    func_0(temp_18);
    func_0(temp_19);
    func_004C56B8(temp_17, &D_005F95C8);
    func_004C5658(temp_17, temp_18);
    func_00248890(D_00555F30, temp_17, temp_19, 0x9D83F410, 0x43C36EAC, &func_0018C770, 1, 0);
    temp_16 = D_005564F4;
    M2C_FIELD(temp_16, s32 *, 0x64) = 0x35;
    func_00275848(D_00632834);
    M2C_FIELD(temp_16, s32 *, 0x6C) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
    if (temp_17 != 0) {
        func_004BD8B8(temp_17);
    }
    if (temp_18 != 0) {
        func_004BD8B8(temp_18);
    }
    if (temp_19 != 0) {
        func_004BD8B8(temp_19);
    }
}

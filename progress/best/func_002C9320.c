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
M2C_UNK func_0029D7D0(void *);                      /* extern */
M2C_UNK func_002A06C0(void *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_002A4EA8(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK func_002A7058(void *);                      /* extern */
M2C_UNK func_002CF198(void *, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_004D7AC8(void *, M2C_UNK, M2C_UNK *, s32); /* extern */
extern void *D_0055EAC8;
extern M2C_UNK D_0055EDD8;
extern M2C_UNK D_005FE328;
extern M2C_UNK func_002CA118;
extern M2C_UNK func_002CAE60;
extern M2C_UNK func_002CAE80;
extern M2C_UNK func_002CAEB8;

s32 func_002C9320(s32 arg1) {
    void *temp_2;

    temp_2 = func_002997C8(0x4F90);
    if (temp_2 == NULL) {
        return 0xC;
    }
    func_004C7374(temp_2, 0, 0x4F90);
    func_004D7AC8(temp_2 + 0x14, 0x10, &D_005FE328, arg1);
    M2C_FIELD(temp_2, s64 *, 0x40) = 0x5D4;
    M2C_FIELD(temp_2, s16 *, 0x30) = -0x77F0;
    M2C_FIELD(temp_2, void **, 0) = temp_2;
    M2C_FIELD(temp_2, s8 *, 0x38) = 0x17;
    M2C_FIELD(temp_2, s8 *, 0x3A) = 0x14;
    M2C_FIELD(temp_2, s32 *, 0x12C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x12C) | 0x21);
    M2C_FIELD(temp_2, M2C_UNK **, 0xCC) = &func_002CA118;
    M2C_FIELD(temp_2, s32 *, 0xE8) = 0x32;
    func_002A06C0(temp_2 + 0x4E40, &D_0055EDD8, 6, 0x17, 0x14, 0x32);
    func_0029D7D0(temp_2 + 0x4E58);
    M2C_FIELD(temp_2, M2C_UNK **, 0xC8) = &func_002CAEB8;
    M2C_FIELD(temp_2, M2C_UNK **, 0x4E1C) = &func_002CAE60;
    M2C_FIELD(temp_2, M2C_UNK **, 0x4E20) = &func_002CAE80;
    M2C_FIELD(temp_2, s32 *, 0x130) = 6;
    func_002A4EA8(temp_2, &func_002CAE80, 6);
    func_002A7058(temp_2);
    M2C_FIELD(temp_2, s8 *, 0x38) = 0xF4;
    func_002CF198(temp_2 + 0x28, temp_2, 0x33, 0);
    M2C_FIELD(temp_2, void **, 0x4E30) = (void *) D_0055EAC8;
    if (D_0055EAC8 != NULL) {
        M2C_FIELD(D_0055EAC8, void **, 0x4E34) = (void *) (temp_2 + 0x4E30);
    }
    D_0055EAC8 = temp_2;
    M2C_FIELD(temp_2, void ***, 0x4E34) = &D_0055EAC8;
    return 0;
}

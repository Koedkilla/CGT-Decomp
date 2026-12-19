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

void *func_00505ED8(M2C_UNK, s32);                  /* extern */
M2C_UNK func_00505F40(void *);                      /* extern */
s32 func_00505F60(void *, M2C_UNK);                 /* extern */
M2C_UNK func_00505F90(void *, s32);                 /* extern */
M2C_UNK func_00506E70(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_00510618(void *, s32, s32, s32);       /* extern */
s32 func_00513998(void *);                          /* extern */
M2C_UNK func_00535048(void *, M2C_UNK *, M2C_UNK);  /* extern */
extern M2C_UNK D_0061FA20;
extern M2C_UNK func_00505AC0;
extern M2C_UNK func_00505B48;

void *func_00506008(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    void *sp10;
    s32 temp_2_2;
    void *temp_2;

    sp4 = arg1;
    sp8 = arg2;
    spC = arg3;
    temp_2 = func_00505ED8(1, arg0);
    sp10 = temp_2;
    if (temp_2 == NULL) {
        return NULL;
    }
    if (func_00513998(sp10) != 0) {
        func_00505F90(sp10, M2C_FIELD(sp10, s32 *, 0x14C));
        func_00505F40(sp10);
        return NULL;
    }
    func_00510618(sp10, sp4, sp8, spC);
    M2C_FIELD(sp10, s32 *, 0x150) = 0x2000;
    temp_2_2 = func_00505F60(sp10, 0x2000);
    M2C_FIELD(sp10, M2C_UNK **, 0x134) = &func_00505AC0;
    M2C_FIELD(sp10, void **, 0x13C) = sp10;
    M2C_FIELD(sp10, s32 *, 0x14C) = temp_2_2;
    M2C_FIELD(sp10, M2C_UNK **, 0x138) = &func_00505B48;
    func_00535048(sp10 + 0x114, &D_0061FA20, 0x38);
    M2C_FIELD(sp10, s32 *, 0x120) = (s32) M2C_FIELD(sp10, s32 *, 0x14C);
    M2C_FIELD(sp10, u16 *, 0x124) = (u16) M2C_FIELD(sp10, s32 *, 0x150);
    func_00506E70(sp10, 0, 0);
    return sp10;
}

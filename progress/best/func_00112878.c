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

M2C_UNK func_00108A38(s32);                         /* extern */
M2C_UNK func_00108E60(M2C_UNK);                     /* extern */
M2C_UNK func_00109D18(void *);                      /* extern */
s32 func_0010A2B8(void *);                          /* extern */
s32 func_0010A2F0(void *, void *);                  /* extern */
M2C_UNK func_00111DF0(s32);                         /* extern */
M2C_UNK func_001A8090(void *, s8);                  /* extern */
extern M2C_UNK D_F90B80;
extern M2C_UNK func_003765B8;

void func_00112878(s8 arg0) {
    s32 temp_17;
    s32 temp_17_2;
    void *temp_16;

    func_001A8090(&func_003765B8 + 0x28, arg0);
    *(s8 *)0xF967F0 = 1;
    func_00108E60(2);
    if (arg0 != 0) {
        temp_16 = (M2C_FIELD(&D_F90B80, s32 *, 0x5BD0) * 0xE90) + (&D_F90B80 + 0x470);
        temp_17 = func_0010A2B8(temp_16);
        func_00109D18(temp_16);
        func_00111DF0(temp_17);
        M2C_FIELD(temp_16, s32 *, 0x48) = func_0010A2F0(temp_16, temp_16);
    }
    temp_17_2 = M2C_FIELD((&D_F90B80 + (M2C_FIELD(&D_F90B80, s32 *, 0x5BD0) * 4)), s32 *, 0x5BD4);
    func_00108A38(temp_17_2);
    if (M2C_FIELD(&D_F90B80, M2C_UNK (**)(M2C_UNK, M2C_UNK), 0x5C68) != NULL) {
        if (temp_17_2 != 5) {
            M2C_FIELD(&D_F90B80, M2C_UNK (**)(M2C_UNK, M2C_UNK), 0x5C68)(5, 0);
        } else {
            M2C_FIELD(&D_F90B80, M2C_UNK (**)(M2C_UNK, M2C_UNK), 0x5C68)(6, 0);
        }
    }
    M2C_FIELD(&D_F90B80, s32 *, 0x404) = 0;
}

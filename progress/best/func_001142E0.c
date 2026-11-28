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

M2C_UNK func_00108988(M2C_UNK *);                   /* extern */
M2C_UNK func_0010E178(void *, s32);                 /* extern */
M2C_UNK func_0010E518(void *, s32);                 /* extern */
M2C_UNK func_00111BA0(s32);                         /* extern */
M2C_UNK func_00112878(M2C_UNK);                     /* extern */
M2C_UNK func_00113470(M2C_UNK *, s32, M2C_UNK *);   /* extern */
extern M2C_UNK D_111BDC0;
extern M2C_UNK D_111BEC0;
extern M2C_UNK D_F90B80;

void func_001142E0(void) {
    s32 var_16;
    s32 var_5;
    void *temp_16;

    var_16 = 0;
    func_00112878(1);
    var_5 = 0;
    do {
        var_16 += 1;
        func_00113470(&D_111BDC0, var_5, &D_F90B80);
        var_5 = var_16;
    } while (var_16 < 6);
    temp_16 = (M2C_FIELD(&D_F90B80, s32 *, 0x5BD0) * 0xE90) + (&D_F90B80 + 0x470);
    func_0010E518(temp_16, var_5);
    func_0010E178(temp_16, M2C_FIELD(temp_16, s32 *, 0x54));
    if (&D_111BEC0 != NULL) {
        func_00108988(&D_111BEC0);
    }
    *(u8 *)0xF967F0 = M2C_FIELD(&D_F90B80, u8 *, 0x5C58);
    if ((s32) M2C_FIELD(&D_F90B80, u8 *, 0x5C58) == 0) {
        func_00111BA0((s32) M2C_FIELD(&D_F90B80, u8 *, 0x5C58));
        M2C_FIELD(&D_F90B80, M2C_UNK (**)(M2C_UNK, M2C_UNK), 0x5C68)(1, 0);
    }
    M2C_FIELD(&D_F90B80, s32 *, 0x5C60) = 1;
    M2C_FIELD(&D_F90B80, s32 *, 0x5C50) = -1;
}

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

M2C_UNK func_00109D18(void *);                      /* extern */
M2C_UNK func_00109D78(void *);                      /* extern */
s32 func_0010A2B8(void *);                          /* extern */
s32 func_00111A40(M2C_UNK);                         /* extern */
M2C_UNK func_00111DF0(s32);                         /* extern */
extern M2C_UNK D_F90B80;

void func_00111F08(void) {
    void *temp_16;
    void *temp_18;

    temp_18 = &D_F90B80 + 0x470;
    temp_16 = (M2C_FIELD(&D_F90B80, s32 *, 0x5BD0) * 0xE90) + temp_18;
    if (func_00111A40(3) != 0) {
        M2C_FIELD(&D_F90B80, s32 *, 0x5C54) = (s32) (M2C_FIELD(&D_F90B80, s32 *, 0x5C54) ^ 1);
        func_00109D78(temp_16);
        func_00111DF0(func_0010A2B8((M2C_FIELD(&D_F90B80, s32 *, 0x5BD0) * 0xE90) + temp_18));
        func_00109D18((M2C_FIELD(&D_F90B80, s32 *, 0x5BD0) * 0xE90) + temp_18);
    }
}

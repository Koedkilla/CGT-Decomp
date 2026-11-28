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

M2C_UNK func_0010D360(void *, M2C_UNK);             /* extern */
s32 func_0010E078();                                /* extern */
M2C_UNK func_0010F550(void *, M2C_UNK *);           /* extern */
M2C_UNK func_0010F8B0(void *, s32);                 /* extern */
s32 func_0010FF58(void *, s32);                     /* extern */
extern M2C_UNK D_F90B58;

void func_00110378(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_5;

    temp_2 = func_0010E078();
    if (temp_2 != -1) {
        temp_5 = M2C_FIELD(arg0, s32 *, 0x48);
        if (M2C_FIELD(&D_F90B58, s32 *, 8) == temp_5) {
            func_0010F8B0(arg0, temp_5);
        }
        goto block_8;
    }
    if (func_0010FF58(arg0, arg1) == temp_2) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(&D_F90B58, s32 *, 8) = 0xFFFFFFFF;
        M2C_FIELD(&D_F90B58, s32 *, 4) = (s32) (M2C_FIELD(&D_F90B58, s32 *, 4) & 0xFFFFFFFE);
        M2C_FIELD(&D_F90B58, s32 *, 0x14) = 0xFFFFFFFF;
        M2C_FIELD(&D_F90B58, s32 *, 0x18) = 0xFFFFFFFF;
        return;
    }
    if ((M2C_FIELD(&D_F90B58, s32 *, 0x14) != 0xFFFFFFFF) && (M2C_FIELD(&D_F90B58, s32 *, 0x18) != 0xFFFFFFFF)) {
        func_0010F550(arg0, &D_F90B58);
        func_0010D360(arg0, 1);
    }
block_8:
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(&D_F90B58, s32 *, 0x20) = 0;
    M2C_FIELD(&D_F90B58, s32 *, 8) = 0xFFFFFFFF;
    M2C_FIELD(&D_F90B58, s32 *, 4) = (s32) (M2C_FIELD(&D_F90B58, s32 *, 4) & 0xFFFFFFFE);
    M2C_FIELD(&D_F90B58, s32 *, 0x14) = 0xFFFFFFFF;
    M2C_FIELD(&D_F90B58, s32 *, 0x18) = 0xFFFFFFFF;
}

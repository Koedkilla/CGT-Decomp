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

M2C_UNK *func_002997C8(M2C_UNK);                    /* extern */
M2C_UNK func_002A0960(M2C_UNK *);                   /* extern */
extern M2C_UNK D_0061C500;

void func_004F5E88(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK *temp_2;

    temp_2 = func_002997C8(0x14);
    if (temp_2 == NULL) {
        func_002A0960(&D_0061C500);
    }
    M2C_FIELD(temp_2, s32 *, 8) = arg1;
    M2C_FIELD(temp_2, s32 *, 0xC) = arg2;
    M2C_FIELD(temp_2, s32 *, 0x10) = arg3;
    M2C_FIELD(temp_2, M2C_UNK **, 0) = NULL;
    M2C_FIELD(temp_2, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(arg0, M2C_UNK **, 0x10);
    *M2C_FIELD(arg0, M2C_UNK **, 0x10) = temp_2;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = temp_2;
}

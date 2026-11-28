/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
void *func_0045F048(s32, s8 *);                     /* extern */
u32 func_004C7960(s8 *);                            /* extern */
M2C_UNK func_004C7E28(void *, s32, M2C_UNK);        /* extern */
extern M2C_UNK D_006146D0;
extern M2C_UNK D_006147B0;
extern M2C_UNK D_006147D0;
extern M2C_UNK D_006147E0;
extern M2C_UNK D_006147F8;

void gs_chat_004603a0(s32 arg0, s8 *arg1, s32 arg2) {
    void *temp_2;

    if (arg0 == 0) {
        func_003543E8(&D_006146D0, 0x28B, &D_006147B0);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_006146D0, 0x28D, &D_006147D0);
    }
    if (*arg1 == 0) {
        func_003543E8(&D_006146D0, 0x28D, &D_006147E0);
    }
    if (func_004C7960(arg1) >= 0x101U) {
        func_003543E8(&D_006146D0, 0x28D, &D_006147F8);
    }
    temp_2 = func_0045F048(arg0, arg1);
    if (temp_2 != NULL) {
        func_004C7E28(temp_2 + 0x160, arg2, 0x80);
        M2C_FIELD(temp_2, s8 *, 0x1DF) = 0;
    }
}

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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_0042AD58();                                /* extern */
M2C_UNK func_0042AEF0();                            /* extern */
M2C_UNK func_00447D48(void *);                      /* extern */
M2C_UNK func_00448C00(void *);                      /* extern */
M2C_UNK func_00449FD8(void *, M2C_UNK *);           /* extern */
M2C_UNK func_004C7848(void *, s32);                 /* extern */
M2C_UNK func_004CB020(s32);                         /* extern */
extern M2C_UNK D_006120A0;
extern M2C_UNK D_006120A8;
extern M2C_UNK D_00612100;
extern M2C_UNK D_00612110;
extern s32 D_007A73C0;

void gs_serverbrowsing_00448d78(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (arg0 == NULL) {
        func_003543E8(&D_006120A8, 0x11C, &D_00612100);
    }
    if (D_007A73C0 == 1) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) D_007A73C0;
        func_00448C00(arg0);
        func_00447D48(arg0);
        func_004C7848(arg0 + 0xC, arg1);
        func_004C7848(arg0 + 0x2C, arg2);
        func_004C7848(arg0 + 0x4C, arg3);
        M2C_FIELD(arg0, s32 *, 0x480) = arg5;
        M2C_FIELD(arg0, s32 *, 0x484) = 0;
        if (arg5 == 0) {
            func_003543E8(&D_006120A8, 0x12B, &D_00612110);
        }
        M2C_FIELD(arg0, s32 *, 0x48C) = arg6;
        M2C_FIELD(arg0, s32 *, 0x4B0) = arg4;
        M2C_FIELD(arg0, s32 *, 0x498) = 0;
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0x478) = 0;
        M2C_FIELD(arg0, s32 *, 0x49C) = 0;
        M2C_FIELD(arg0, s32 *, 0x47C) = -1;
        M2C_FIELD(arg0, s32 *, 0x4A8) = -1;
        M2C_FIELD(arg0, M2C_UNK **, 0x490) = &D_006120A0;
        func_00449FD8(arg0, &D_006120A0);
        M2C_FIELD(arg0, s32 *, 0x5C4) = 0;
        func_004CB020(func_0042AD58());
        func_0042AEF0();
    }
}

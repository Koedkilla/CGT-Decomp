/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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
M2C_UNK func_0044D858(void *, M2C_UNK *);           /* extern */
M2C_UNK func_00461408(s32, s32, s32);               /* extern */
M2C_UNK func_00461520(s32, s32, s32);               /* extern */
s32 func_004C7960(s32);                             /* extern */
M2C_UNK gs_chat_0044d888(void *);                   /* extern */
M2C_UNK gs_chat_00450ff8(void *, M2C_UNK *);        /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614E30;
extern M2C_UNK D_00615328;
extern M2C_UNK D_00615488;

void gs_chat_00466c40(void *arg0, void *arg1) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_18;
    s32 temp_19;
    s32 temp_20;
    void *temp_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00614DF0, 0x1011, &D_00614E30);
    }
    if ((M2C_FIELD(arg1, s32 *, 0x24) == 3) || (func_003543E8(&D_00614DF0, 0x1017, &D_00615328), (M2C_FIELD(arg1, s32 *, 0x24) == 3))) {
        temp_2 = M2C_FIELD(arg1, void **, 0x20);
        temp_18 = arg0 + 0x828;
        temp_16 = M2C_FIELD(temp_2, s32 *, 4);
        temp_17 = M2C_FIELD(temp_2, s32 *, 8);
        temp_19 = func_004C7960(temp_16);
        temp_20 = func_004C7960(temp_17);
        func_00461520(temp_16, temp_19, temp_18);
        func_00461520(temp_17, temp_20, temp_18);
        func_00461408(temp_16, temp_19, arg0 + 0x242);
        func_00461408(temp_17, temp_20, arg0 + 0x140);
        M2C_FIELD(arg0, s32 *, 0x13C) = 1;
        if (M2C_FIELD(arg0, s32 *, 0x8A8) != 0) {
            gs_chat_0044d888(arg0);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
            gs_chat_00450ff8(arg0 + 0x1C, &D_00615488);
            return;
        }
        func_0044D858(arg0, &D_00615488);
    }
}

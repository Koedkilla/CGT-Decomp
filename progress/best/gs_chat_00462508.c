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
s32 func_0042AD58();                                /* extern */
s32 func_0042AF00(s32);                             /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_004CA198(M2C_UNK);                       /* extern */
s32 gs_chat_004623b0(void *);                       /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614E30;

s32 gs_chat_00462508(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_2_2;
    void *temp_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00614DF0, 0x362, &D_00614E30);
    }
    temp_2 = func_004CA198(0x28);
    if (temp_2 == NULL) {
        return 0;
    }
    func_004C7374(temp_2, 0, 0x28);
    M2C_FIELD(temp_2, s32 *, 0) = arg1;
    temp_2_2 = func_0042AD58();
    M2C_FIELD(temp_2, s32 *, 0x10) = arg4;
    M2C_FIELD(temp_2, s32 *, 0x14) = arg5;
    M2C_FIELD(temp_2, s32 *, 4) = (s32) (temp_2_2 + 0xEA60);
    M2C_FIELD(temp_2, s32 *, 0x18) = arg6;
    M2C_FIELD(temp_2, s32 *, 0x1C) = arg7;
    if (arg2 != 0) {
        M2C_FIELD(temp_2, s32 *, 8) = func_0042AF00(arg2);
    } else {
        M2C_FIELD(temp_2, s32 *, 8) = 0;
    }
    if (arg3 == 0) {
        M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    } else {
        M2C_FIELD(temp_2, s32 *, 0xC) = func_0042AF00(arg3);
    }
    M2C_FIELD(temp_2, s32 *, 0x20) = gs_chat_004623b0(arg0);
    if (M2C_FIELD(arg0, void **, 0x814) == NULL) {
        M2C_FIELD(arg0, void **, 0x814) = temp_2;
    } else {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x818), void **, 0x24) = temp_2;
    }
    M2C_FIELD(arg0, void **, 0x818) = temp_2;
    return M2C_FIELD(temp_2, s32 *, 0x20);
}

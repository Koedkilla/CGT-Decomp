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

M2C_UNK func_00438BA8();                            /* extern */
M2C_UNK func_00438C08();                            /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, s32);           /* extern */
s32 gs_http_00438c88(s32, M2C_UNK, s32, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, void *); /* extern */
extern M2C_UNK func_0037DF68;

s32 func_0037DDA0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x21C) != 1) {
        if ((arg2 == 0) || (arg3 == 0)) {
            M2C_FIELD(arg0, s32 *, 0x220) = 0x80003000;
            return 0x80003000;
        }
        func_00438BA8();
        M2C_FIELD(arg0, s32 *, 0x21C) = 0;
        M2C_FIELD(arg0, s32 *, 0x228) = arg3;
        M2C_FIELD(arg0, s32 *, 0x224) = arg2;
        M2C_FIELD(arg0, s32 *, 0x220) = 0x80003000;
        func_004C7374(arg2, 0, arg3);
        temp_2 = gs_http_00438c88(arg1, 0, M2C_FIELD(arg0, s32 *, 0x224), M2C_FIELD(arg0, s32 *, 0x228), 0, 0, 0, 0, &func_0037DF68, arg0);
        M2C_FIELD(arg0, s32 *, 0x22C) = temp_2;
        if (temp_2 >= 0) {
            M2C_FIELD(arg0, s32 *, 0x220) = 1;
            M2C_FIELD(arg0, s32 *, 0x880) = 0x3A98;
            M2C_FIELD(arg0, s32 *, 0x21C) = 1;
            return 0;
        }
        func_00438C08();
        goto block_7;
    }
block_7:
    return 0x80003000;
}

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
s32 func_0043B6B0(void *);                          /* extern */
M2C_UNK func_0043B6F8(void *);                      /* extern */
M2C_UNK func_00454908(void *, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_004C7848(void *, s32);                 /* extern */
s32 func_004CC268(void *, s32);                     /* extern */
s32 gs_chat_0044e3c0(s32);                          /* extern */
M2C_UNK gs_peer_0043db78(void *, void *);           /* extern */
extern M2C_UNK D_00610E80;
extern M2C_UNK D_00610F30;
extern M2C_UNK D_00610F40;

void gs_peer_0043df18(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_2;
    s32 var_20;
    void *temp_16;
    void *temp_19;

    var_20 = arg1;
    if (arg3 == NULL) {
        func_003543E8(&D_00610E80, 0x17B, &D_00610F30);
    }
    if (M2C_FIELD(arg3, void **, 0) == NULL) {
        func_003543E8(&D_00610E80, 0x17B, &D_00610F40);
    }
    temp_16 = M2C_FIELD(arg3, void **, 0);
    if ((var_20 != 0) && (func_0043B6B0(temp_16) == 0)) {
        var_20 = 0;
        func_0043B6F8(temp_16);
    }
    M2C_FIELD(temp_16, s32 *, 0x44) = 0;
    M2C_FIELD(temp_16, s32 *, 0x48) = var_20;
    if (var_20 != 0) {
        temp_19 = temp_16 + 4;
        M2C_FIELD(temp_16, s32 *, 0x50) = func_0042AD58();
        temp_2 = gs_chat_0044e3c0(arg0);
        if (func_004CC268(temp_19, temp_2) != 0) {
            func_004C7848(temp_19, temp_2);
        }
    } else {
        M2C_FIELD(temp_16, s32 *, 0x1F04) = 1;
    }
    func_00454908(temp_16, var_20, arg2, M2C_FIELD(arg3, s32 *, 0x10), M2C_FIELD(arg3, s32 *, 0x18), M2C_FIELD(arg3, s32 *, 0xC));
    gs_peer_0043db78(temp_16, arg3);
}

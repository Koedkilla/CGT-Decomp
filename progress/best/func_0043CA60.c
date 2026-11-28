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
M2C_UNK gs_chat_0044e960(s32, void *, M2C_UNK, s8 *); /* extern */
M2C_UNK gs_peer_00442318(void *);                   /* extern */
extern M2C_UNK D_006107F8;
extern M2C_UNK D_00610840;
extern M2C_UNK D_006109B0;
extern s8 D_006109F0;
extern M2C_UNK D_00610AF0;
extern M2C_UNK D_00610BB8;
extern M2C_UNK D_00610BD0;
extern s8 D_00610BE8;

void func_0043CA60(void *arg0, u32 arg1, s8 *arg2) {
    s32 var_2;
    s8 *var_17;
    void *temp_5;

    var_17 = arg2;
    if (arg0 == NULL) {
        func_003543E8(&D_006107F8, 0x8B0, &D_00610840);
    }
    var_2 = arg1 < 3U;
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        func_003543E8(&D_006107F8, 0x8B1, &D_006109B0);
        var_2 = arg1 < 3U;
    }
    if (var_2 == 0) {
        func_003543E8(&D_006107F8, 0x8B3, &D_00610AF0);
    }
    if (arg1 != 2) {
        func_003543E8(&D_006107F8, 0x8B7, &D_00610BB8);
        return;
    }
    if (var_17 == NULL) {
        var_17 = &D_006109F0;
    }
    if ((M2C_FIELD(arg0, s8 *, 0x60) != 0) && (M2C_FIELD(arg0, s32 *, 0x48) != 0) && ((M2C_FIELD(arg0, s32 *, 0x38C) != 0) || (M2C_FIELD(arg0, s32 *, 0x398) != 0)) && ((M2C_FIELD(arg0, s32 *, 0xB40) != 0) || (func_003543E8(&D_006107F8, 0x8D1, &D_00610BD0), (M2C_FIELD(arg0, s32 *, 0xB40) != 0)))) {
        temp_5 = arg0 + 0x282;
        if (*var_17 != 0) {
            gs_chat_0044e960(M2C_FIELD(arg0, s32 *, 0), temp_5, 1, var_17);
        } else {
            gs_chat_0044e960(M2C_FIELD(arg0, s32 *, 0), temp_5, 0, &D_00610BE8);
        }
        M2C_FIELD(arg0, s32 *, 0xB4C) = (s32) (*var_17 != 0);
        gs_peer_00442318(arg0);
    }
}
